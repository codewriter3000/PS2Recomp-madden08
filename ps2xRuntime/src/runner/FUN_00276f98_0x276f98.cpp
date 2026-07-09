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

// Function: FUN_00276f98
// Address: 0x276f98 - 0x277370
void FUN_00276f98_0x276f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00276f98_0x276f98");
#endif

    switch (ctx->pc) {
        case 0x277014u: goto label_277014;
        case 0x277054u: goto label_277054;
        case 0x2770b8u: goto label_2770b8;
        case 0x277110u: goto label_277110;
        case 0x277118u: goto label_277118;
        case 0x2772d0u: goto label_2772d0;
        case 0x277310u: goto label_277310;
        case 0x277338u: goto label_277338;
        case 0x277340u: goto label_277340;
        default: break;
    }

    ctx->pc = 0x276f98u;

    // 0x276f98: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x276f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x276f9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x276f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x276fa0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x276fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x276fa4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276fa8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x276fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x276fac: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x276facu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x276fb0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x276fb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276fb4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x276fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x276fb8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x276fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x276fbc: 0x24a5fbb0  addiu       $a1, $a1, -0x450
    ctx->pc = 0x276fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966192));
    // 0x276fc0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x276fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x276fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276fc8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x276fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x276fcc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x276fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x276fd0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x276fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x276fd4: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x276fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x276fd8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x276fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x276fdc: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x276fdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x276fe0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x276fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x276fe4: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x276fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x276fe8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x276fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x276fec: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x276fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x276ff0: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x276ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x276ff4: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x276ff4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ff8: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x276ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x276ffc: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x276ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x277000: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x277000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x277004: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x277004u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x277008: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x277008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x27700c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27700Cu;
    SET_GPR_U32(ctx, 31, 0x277014u);
    ctx->pc = 0x277010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27700Cu;
    // 0x277010: 0x3c1e0016  lui         $fp, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27700Cu, 0x277014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277014u;
label_277014:
    // 0x277014: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x277014u;
    {
        const bool branch_taken_0x277014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x277018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277014u;
        // 0x277018: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277014) {
            ctx->pc = 0x2772D8u;
            goto label_2772d8;
        }
    }
    ctx->pc = 0x27701Cu;
    // 0x27701c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x27701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x277020: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x277020u;
    {
        const bool branch_taken_0x277020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277020u;
        // 0x277024: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277020) {
            ctx->pc = 0x2772D4u;
            goto label_2772d4;
        }
    }
    ctx->pc = 0x277028u;
    // 0x277028: 0x105100aa  beq         $v0, $s1, . + 4 + (0xAA << 2)
    ctx->pc = 0x277028u;
    {
        const bool branch_taken_0x277028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x27702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277028u;
        // 0x27702c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277028) {
            ctx->pc = 0x2772D4u;
            goto label_2772d4;
        }
    }
    ctx->pc = 0x277030u;
    // 0x277030: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x277030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x277034: 0x2444fc30  addiu       $a0, $v0, -0x3D0
    ctx->pc = 0x277034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966320));
    // 0x277038: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x277038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x27703c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x27703Cu;
    {
        const bool branch_taken_0x27703c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27703Cu;
        // 0x277040: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27703c) {
            ctx->pc = 0x2770A8u;
            goto label_2770a8;
        }
    }
    ctx->pc = 0x277044u;
    // 0x277044: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x277044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x277048: 0x27b60074  addiu       $s6, $sp, 0x74
    ctx->pc = 0x277048u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x27704c: 0x27b50078  addiu       $s5, $sp, 0x78
    ctx->pc = 0x27704cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x277050: 0x27b4007c  addiu       $s4, $sp, 0x7C
    ctx->pc = 0x277050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_277054:
    // 0x277054: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x277054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x277058: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x277058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x27705c: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x27705cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x277060: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x277060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x277064: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x277064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x277068: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x277068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x27706c: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x27706cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x277070: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x277070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x277074: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x277074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277078: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x277078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27707c: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x27707cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277080: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x277080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277084: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x277084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277088: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x277088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27708c: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x27708cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277090: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x277090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277094: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x277094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x277098: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x277098u;
    {
        const bool branch_taken_0x277098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x27709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277098u;
        // 0x27709c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277098) {
            ctx->pc = 0x277054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_277054;
        }
    }
    ctx->pc = 0x2770A0u;
    // 0x2770a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2770A0u;
    {
        const bool branch_taken_0x2770a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2770a0) {
            ctx->pc = 0x2770E4u;
            goto label_2770e4;
        }
    }
    ctx->pc = 0x2770A8u;
label_2770a8:
    // 0x2770a8: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x2770a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x2770ac: 0x27b60074  addiu       $s6, $sp, 0x74
    ctx->pc = 0x2770acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x2770b0: 0x27b50078  addiu       $s5, $sp, 0x78
    ctx->pc = 0x2770b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2770b4: 0x27b4007c  addiu       $s4, $sp, 0x7C
    ctx->pc = 0x2770b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_2770b8:
    // 0x2770b8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x2770b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2770bc: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x2770bcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2770c0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x2770c0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2770c4: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x2770c4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2770c8: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x2770c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x2770cc: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x2770ccu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x2770d0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x2770d0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x2770d4: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x2770d4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x2770d8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x2770d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2770dc: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2770DCu;
    {
        const bool branch_taken_0x2770dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2770E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2770DCu;
        // 0x2770e0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2770dc) {
            ctx->pc = 0x2770B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2770b8;
        }
    }
    ctx->pc = 0x2770E4u;
label_2770e4:
    // 0x2770e4: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x2770e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2770e8: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x2770e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2770ec: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x2770ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2770f0: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x2770f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2770f4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x2770f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2770f8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x2770f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2770fc: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x2770fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277100: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x277100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277104: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x277104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x277108: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x277108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27710c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27710cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277110:
    // 0x277110: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x277110u;
    SET_GPR_U32(ctx, 31, 0x277118u);
    ctx->pc = 0x277114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277110u;
    // 0x277114: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277110u, 0x277118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277118u;
label_277118:
    // 0x277118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x277118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27711c: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x27711cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x277120: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x277120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x277124: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x277124u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x277128: 0x2111004  sllv        $v0, $s1, $s0
    ctx->pc = 0x277128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 16) & 0x1F));
    // 0x27712c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x27712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x277130: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x277130u;
    {
        const bool branch_taken_0x277130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x277130) {
            ctx->pc = 0x277164u;
            goto label_277164;
        }
    }
    ctx->pc = 0x277138u;
    // 0x277138: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x277138u;
    {
        const bool branch_taken_0x277138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x277138) {
            ctx->pc = 0x27713Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x277138u;
            // 0x27713c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x277164u;
            goto label_277164;
        }
    }
    ctx->pc = 0x277140u;
    // 0x277140: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x277140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x277144: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x277144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x277148: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x277148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x27714c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27714Cu;
    {
        const bool branch_taken_0x27714c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27714c) {
            ctx->pc = 0x27715Cu;
            goto label_27715c;
        }
    }
    ctx->pc = 0x277154u;
    // 0x277154: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x277154u;
    {
        const bool branch_taken_0x277154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277154u;
        // 0x277158: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277154) {
            ctx->pc = 0x277164u;
            goto label_277164;
        }
    }
    ctx->pc = 0x27715Cu;
label_27715c:
    // 0x27715c: 0x50710003  beql        $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27715Cu;
    {
        const bool branch_taken_0x27715c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x27715c) {
            ctx->pc = 0x277160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27715Cu;
            // 0x277160: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27716Cu;
            goto label_27716c;
        }
    }
    ctx->pc = 0x277164u;
label_277164:
    // 0x277164: 0x1240ffea  beqz        $s2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x277164u;
    {
        const bool branch_taken_0x277164 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x277168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277164u;
        // 0x277168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277164) {
            ctx->pc = 0x277110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_277110;
        }
    }
    ctx->pc = 0x27716Cu;
label_27716c:
    // 0x27716c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x27716cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x277170: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x277170u;
    {
        const bool branch_taken_0x277170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x277174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277170u;
        // 0x277174: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277170) {
            ctx->pc = 0x27718Cu;
            goto label_27718c;
        }
    }
    ctx->pc = 0x277178u;
    // 0x277178: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x277178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27717c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x27717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x277180: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x277180u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x277184: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x277184u;
    {
        const bool branch_taken_0x277184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x277188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277184u;
        // 0x277188: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277184) {
            ctx->pc = 0x27719Cu;
            goto label_27719c;
        }
    }
    ctx->pc = 0x27718Cu;
label_27718c:
    // 0x27718c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x277190: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x277190u;
    {
        const bool branch_taken_0x277190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x277194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277190u;
        // 0x277194: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277190) {
            ctx->pc = 0x2771A4u;
            goto label_2771a4;
        }
    }
    ctx->pc = 0x277198u;
    // 0x277198: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x277198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_27719c:
    // 0x27719c: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x27719cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x2771a0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2771a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_2771a4:
    // 0x2771a4: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x2771a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2771a8: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2771A8u;
    {
        const bool branch_taken_0x2771a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2771ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771A8u;
        // 0x2771ac: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771a8) {
            ctx->pc = 0x2772B0u;
            goto label_2772b0;
        }
    }
    ctx->pc = 0x2771B0u;
    // 0x2771b0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x2771b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2771b4: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2771b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2771b8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x2771b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2771bc: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x2771BCu;
    {
        const bool branch_taken_0x2771bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2771bc) {
            ctx->pc = 0x2771C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2771BCu;
            // 0x2771c0: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2772A4u;
            goto label_2772a4;
        }
    }
    ctx->pc = 0x2771C4u;
    // 0x2771c4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2771c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2771c8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2771C8u;
    {
        const bool branch_taken_0x2771c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771C8u;
        // 0x2771cc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771c8) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771D0u;
    // 0x2771d0: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2771D0u;
    {
        const bool branch_taken_0x2771d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771D0u;
        // 0x2771d4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771d0) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771D8u;
    // 0x2771d8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2771D8u;
    {
        const bool branch_taken_0x2771d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771D8u;
        // 0x2771dc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771d8) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771E0u;
    // 0x2771e0: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2771E0u;
    {
        const bool branch_taken_0x2771e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771E0u;
        // 0x2771e4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771e0) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771E8u;
    // 0x2771e8: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2771E8u;
    {
        const bool branch_taken_0x2771e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771E8u;
        // 0x2771ec: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771e8) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771F0u;
    // 0x2771f0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2771F0u;
    {
        const bool branch_taken_0x2771f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771F0u;
        // 0x2771f4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771f0) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x2771F8u;
    // 0x2771f8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2771F8u;
    {
        const bool branch_taken_0x2771f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2771FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2771F8u;
        // 0x2771fc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2771f8) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277200u;
    // 0x277200: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x277200u;
    {
        const bool branch_taken_0x277200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277200u;
        // 0x277204: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277200) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277208u;
    // 0x277208: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x277208u;
    {
        const bool branch_taken_0x277208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277208u;
        // 0x27720c: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277208) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277210u;
    // 0x277210: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x277210u;
    {
        const bool branch_taken_0x277210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277210u;
        // 0x277214: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277210) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277218u;
    // 0x277218: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x277218u;
    {
        const bool branch_taken_0x277218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277218u;
        // 0x27721c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277218) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277220u;
    // 0x277220: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x277220u;
    {
        const bool branch_taken_0x277220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277220u;
        // 0x277224: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277220) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277228u;
    // 0x277228: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x277228u;
    {
        const bool branch_taken_0x277228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277228u;
        // 0x27722c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277228) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277230u;
    // 0x277230: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x277230u;
    {
        const bool branch_taken_0x277230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277230u;
        // 0x277234: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277230) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277238u;
    // 0x277238: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x277238u;
    {
        const bool branch_taken_0x277238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277238u;
        // 0x27723c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277238) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277240u;
    // 0x277240: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x277240u;
    {
        const bool branch_taken_0x277240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277240u;
        // 0x277244: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277240) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277248u;
    // 0x277248: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x277248u;
    {
        const bool branch_taken_0x277248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277248u;
        // 0x27724c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277248) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277250u;
    // 0x277250: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x277250u;
    {
        const bool branch_taken_0x277250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277250u;
        // 0x277254: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277250) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277258u;
    // 0x277258: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x277258u;
    {
        const bool branch_taken_0x277258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277258u;
        // 0x27725c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277258) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277260u;
    // 0x277260: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x277260u;
    {
        const bool branch_taken_0x277260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277260u;
        // 0x277264: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277260) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277268u;
    // 0x277268: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x277268u;
    {
        const bool branch_taken_0x277268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277268u;
        // 0x27726c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277268) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277270u;
    // 0x277270: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x277270u;
    {
        const bool branch_taken_0x277270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277270u;
        // 0x277274: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277270) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277278u;
    // 0x277278: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x277278u;
    {
        const bool branch_taken_0x277278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277278u;
        // 0x27727c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277278) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277280u;
    // 0x277280: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x277280u;
    {
        const bool branch_taken_0x277280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277280u;
        // 0x277284: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277280) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277288u;
    // 0x277288: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x277288u;
    {
        const bool branch_taken_0x277288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277288u;
        // 0x27728c: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277288) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277290u;
    // 0x277290: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x277290u;
    {
        const bool branch_taken_0x277290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277290u;
        // 0x277294: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277290) {
            ctx->pc = 0x2772A0u;
            goto label_2772a0;
        }
    }
    ctx->pc = 0x277298u;
    // 0x277298: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x277298u;
    {
        const bool branch_taken_0x277298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277298u;
        // 0x27729c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277298) {
            ctx->pc = 0x2772B4u;
            goto label_2772b4;
        }
    }
    ctx->pc = 0x2772A0u;
label_2772a0:
    // 0x2772a0: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x2772a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_2772a4:
    // 0x2772a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2772a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2772a8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2772A8u;
    {
        const bool branch_taken_0x2772a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2772a8) {
            ctx->pc = 0x2772ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2772A8u;
            // 0x2772ac: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2772B4u;
            goto label_2772b4;
        }
    }
    ctx->pc = 0x2772B0u;
label_2772b0:
    // 0x2772b0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2772b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_2772b4:
    // 0x2772b4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x2772b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2772b8: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x2772b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x2772bc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2772bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2772c0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2772c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2772c4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2772c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2772c8: 0xc09dcf4  jal         func_2773D0
    ctx->pc = 0x2772C8u;
    SET_GPR_U32(ctx, 31, 0x2772D0u);
    ctx->pc = 0x2772CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2772C8u;
    // 0x2772cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2773D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2773D0u, 0x2772C8u, 0x2772D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2772D0u;
label_2772d0:
    // 0x2772d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2772d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2772d4:
    // 0x2772d4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2772d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2772d8:
    // 0x2772d8: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2772D8u;
    {
        const bool branch_taken_0x2772d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2772DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2772D8u;
        // 0x2772dc: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2772d8) {
            ctx->pc = 0x277308u;
            goto label_277308;
        }
    }
    ctx->pc = 0x2772E0u;
    // 0x2772e0: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x2772e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2772e4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2772E4u;
    {
        const bool branch_taken_0x2772e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2772E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2772E4u;
        // 0x2772e8: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2772e4) {
            ctx->pc = 0x277304u;
            goto label_277304;
        }
    }
    ctx->pc = 0x2772ECu;
    // 0x2772ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2772ECu;
    {
        const bool branch_taken_0x2772ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2772F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2772ECu;
        // 0x2772f0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2772ec) {
            ctx->pc = 0x277304u;
            goto label_277304;
        }
    }
    ctx->pc = 0x2772F4u;
    // 0x2772f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2772F4u;
    {
        const bool branch_taken_0x2772f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2772F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2772F4u;
        // 0x2772f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2772f4) {
            ctx->pc = 0x277304u;
            goto label_277304;
        }
    }
    ctx->pc = 0x2772FCu;
    // 0x2772fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2772FCu;
    {
        const bool branch_taken_0x2772fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2772FCu;
        // 0x277300: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2772fc) {
            ctx->pc = 0x277308u;
            goto label_277308;
        }
    }
    ctx->pc = 0x277304u;
label_277304:
    // 0x277304: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x277304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_277308:
    // 0x277308: 0xc09e104  jal         func_278410
    ctx->pc = 0x277308u;
    SET_GPR_U32(ctx, 31, 0x277310u);
    ctx->pc = 0x27730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277308u;
    // 0x27730c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278410u, 0x277308u, 0x277310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277310u;
label_277310:
    // 0x277310: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x277310u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x277314: 0x27c5fc80  addiu       $a1, $fp, -0x380
    ctx->pc = 0x277314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294966400));
    // 0x277318: 0x8faa007c  lw          $t2, 0x7C($sp)
    ctx->pc = 0x277318u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x27731c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27731cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277320: 0x8fab0078  lw          $t3, 0x78($sp)
    ctx->pc = 0x277320u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x277324: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x277324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277328: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x277328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x27732c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x27732cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x277330u;
    SET_GPR_U32(ctx, 31, 0x277338u);
    ctx->pc = 0x277334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277330u;
    // 0x277334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x277330u, 0x277338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277338u;
label_277338:
    // 0x277338: 0xc1c484a  jal         func_712128
    ctx->pc = 0x277338u;
    SET_GPR_U32(ctx, 31, 0x277340u);
    ctx->pc = 0x27733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277338u;
    // 0x27733c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x277338u, 0x277340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277340u;
label_277340:
    // 0x277340: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x277340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x277344: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x277344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x277348: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x277348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x27734c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x27734cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x277350: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x277350u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x277354: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x277354u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x277358: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x277358u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27735c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x27735cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x277360: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x277360u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x277364: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x277364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x277368: 0x3e00008  jr          $ra
    ctx->pc = 0x277368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277368u;
        // 0x27736c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x277370u;
}
