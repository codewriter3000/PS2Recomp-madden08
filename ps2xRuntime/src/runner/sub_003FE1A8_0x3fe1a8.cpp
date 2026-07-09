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

// Function: sub_003FE1A8
// Address: 0x3fe1a8 - 0x3fe400
void sub_003FE1A8_0x3fe1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE1A8_0x3fe1a8");
#endif

    switch (ctx->pc) {
        case 0x3fe1f4u: goto label_3fe1f4;
        case 0x3fe22cu: goto label_3fe22c;
        case 0x3fe29cu: goto label_3fe29c;
        case 0x3fe314u: goto label_3fe314;
        case 0x3fe328u: goto label_3fe328;
        case 0x3fe340u: goto label_3fe340;
        case 0x3fe358u: goto label_3fe358;
        case 0x3fe370u: goto label_3fe370;
        case 0x3fe388u: goto label_3fe388;
        case 0x3fe3a0u: goto label_3fe3a0;
        case 0x3fe3b8u: goto label_3fe3b8;
        default: break;
    }

    ctx->pc = 0x3fe1a8u;

    // 0x3fe1a8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x3fe1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x3fe1ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fe1b0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x3fe1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x3fe1b4: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x3fe1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x3fe1b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fe1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe1bc: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x3fe1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x3fe1c0: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fe1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fe1c4: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x3fe1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x3fe1c8: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x3fe1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x3fe1cc: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x3fe1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x3fe1d0: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x3fe1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x3fe1d4: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x3fe1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x3fe1d8: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x3fe1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x3fe1dc: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3fe1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3fe1e0: 0x8e224ebc  lw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fe1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20156)));
    // 0x3fe1e4: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x3FE1E4u;
    {
        const bool branch_taken_0x3fe1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE1E4u;
        // 0x3fe1e8: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe1e4) {
            ctx->pc = 0x3FE3C4u;
            goto label_3fe3c4;
        }
    }
    ctx->pc = 0x3FE1ECu;
    // 0x3fe1ec: 0xc0ff19c  jal         func_3FC670
    ctx->pc = 0x3FE1ECu;
    SET_GPR_U32(ctx, 31, 0x3FE1F4u);
    ctx->pc = 0x3FE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE1ECu;
    // 0x3fe1f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC670u, 0x3FE1ECu, 0x3FE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE1F4u;
label_3fe1f4:
    // 0x3fe1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fe1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe1f8: 0x12000072  beqz        $s0, . + 4 + (0x72 << 2)
    ctx->pc = 0x3FE1F8u;
    {
        const bool branch_taken_0x3fe1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE1F8u;
        // 0x3fe1fc: 0x26244cac  addiu       $a0, $s1, 0x4CAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 19628));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe1f8) {
            ctx->pc = 0x3FE3C4u;
            goto label_3fe3c4;
        }
    }
    ctx->pc = 0x3FE200u;
    // 0x3fe200: 0x2041025  or          $v0, $s0, $a0
    ctx->pc = 0x3fe200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x3fe204: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3fe204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3fe208: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3FE208u;
    {
        const bool branch_taken_0x3fe208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE208u;
        // 0x3fe20c: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe208) {
            ctx->pc = 0x3FE280u;
            goto label_3fe280;
        }
    }
    ctx->pc = 0x3FE210u;
    // 0x3fe210: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fe210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fe214: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fe214u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fe218: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fe218u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fe21c: 0x26130140  addiu       $s3, $s0, 0x140
    ctx->pc = 0x3fe21cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x3fe220: 0x26140100  addiu       $s4, $s0, 0x100
    ctx->pc = 0x3fe220u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3fe224: 0x265501cc  addiu       $s5, $s2, 0x1CC
    ctx->pc = 0x3fe224u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 460));
    // 0x3fe228: 0x26160150  addiu       $s6, $s0, 0x150
    ctx->pc = 0x3fe228u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3fe22c:
    // 0x3fe22c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3fe22cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fe230: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3fe230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fe234: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fe234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fe238: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fe238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fe23c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3fe23cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3fe240: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3fe240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3fe244: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3fe244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3fe248: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3fe248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3fe24c: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3fe24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe250: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3fe250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe254: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3fe254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe258: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3fe258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe25c: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x3fe25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe260: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x3fe260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe264: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x3fe264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe268: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x3fe268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe26c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fe26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fe270: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3FE270u;
    {
        const bool branch_taken_0x3fe270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE270u;
        // 0x3fe274: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe270) {
            ctx->pc = 0x3FE22Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe22c;
        }
    }
    ctx->pc = 0x3FE278u;
    // 0x3fe278: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3FE278u;
    {
        const bool branch_taken_0x3fe278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe278) {
            ctx->pc = 0x3FE2C8u;
            goto label_3fe2c8;
        }
    }
    ctx->pc = 0x3FE280u;
label_3fe280:
    // 0x3fe280: 0x26020180  addiu       $v0, $s0, 0x180
    ctx->pc = 0x3fe280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    // 0x3fe284: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fe284u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fe288: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3fe288u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3fe28c: 0x26130140  addiu       $s3, $s0, 0x140
    ctx->pc = 0x3fe28cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x3fe290: 0x26140100  addiu       $s4, $s0, 0x100
    ctx->pc = 0x3fe290u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3fe294: 0x265501cc  addiu       $s5, $s2, 0x1CC
    ctx->pc = 0x3fe294u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 460));
    // 0x3fe298: 0x26160150  addiu       $s6, $s0, 0x150
    ctx->pc = 0x3fe298u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3fe29c:
    // 0x3fe29c: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3fe29cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fe2a0: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3fe2a0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3fe2a4: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x3fe2a4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fe2a8: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x3fe2a8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3fe2ac: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3fe2acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3fe2b0: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3fe2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3fe2b4: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x3fe2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x3fe2b8: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x3fe2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x3fe2bc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3fe2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3fe2c0: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3FE2C0u;
    {
        const bool branch_taken_0x3fe2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FE2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE2C0u;
        // 0x3fe2c4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe2c0) {
            ctx->pc = 0x3FE29Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe29c;
        }
    }
    ctx->pc = 0x3FE2C8u;
label_3fe2c8:
    // 0x3fe2c8: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3fe2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3fe2cc: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3fe2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3fe2d0: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3fe2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3fe2d4: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3fe2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3fe2d8: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x3fe2d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3fe2dc: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3fe2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe2e0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3fe2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe2e4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3fe2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe2e8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3fe2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fe2ec: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fe2f0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x3fe2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x3fe2f4: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x3fe2f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3fe2f8: 0xae374e40  sw          $s7, 0x4E40($s1)
    ctx->pc = 0x3fe2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20032), GPR_U32(ctx, 23));
    // 0x3fe2fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fe2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe300: 0xae204e78  sw          $zero, 0x4E78($s1)
    ctx->pc = 0x3fe300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20088), GPR_U32(ctx, 0));
    // 0x3fe304: 0x24e72890  addiu       $a3, $a3, 0x2890
    ctx->pc = 0x3fe304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10384));
    // 0x3fe308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fe308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe30c: 0xc0ff10e  jal         func_3FC438
    ctx->pc = 0x3FE30Cu;
    SET_GPR_U32(ctx, 31, 0x3FE314u);
    ctx->pc = 0x3FE310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE30Cu;
    // 0x3fe310: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC438u, 0x3FE30Cu, 0x3FE314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE314u;
label_3fe314:
    // 0x3fe314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe318: 0x27c62800  addiu       $a2, $fp, 0x2800
    ctx->pc = 0x3fe318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 10240));
    // 0x3fe31c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3fe31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe320: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FE320u;
    SET_GPR_U32(ctx, 31, 0x3FE328u);
    ctx->pc = 0x3FE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE320u;
    // 0x3fe324: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FE320u, 0x3FE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE328u;
label_3fe328:
    // 0x3fe328: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fe328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fe32c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe330: 0x24462808  addiu       $a2, $v0, 0x2808
    ctx->pc = 0x3fe330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10248));
    // 0x3fe334: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3fe334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3fe338: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FE338u;
    SET_GPR_U32(ctx, 31, 0x3FE340u);
    ctx->pc = 0x3FE33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE338u;
    // 0x3fe33c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FE338u, 0x3FE340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE340u;
label_3fe340:
    // 0x3fe340: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fe340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fe344: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe348: 0x24a62810  addiu       $a2, $a1, 0x2810
    ctx->pc = 0x3fe348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 10256));
    // 0x3fe34c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3fe34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe350: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FE350u;
    SET_GPR_U32(ctx, 31, 0x3FE358u);
    ctx->pc = 0x3FE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE350u;
    // 0x3fe354: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FE350u, 0x3FE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE358u;
label_3fe358:
    // 0x3fe358: 0x3c080010  lui         $t0, 0x10
    ctx->pc = 0x3fe358u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16 << 16));
    // 0x3fe35c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe360: 0x25062850  addiu       $a2, $t0, 0x2850
    ctx->pc = 0x3fe360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 10320));
    // 0x3fe364: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3fe364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe368: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FE368u;
    SET_GPR_U32(ctx, 31, 0x3FE370u);
    ctx->pc = 0x3FE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE368u;
    // 0x3fe36c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FE368u, 0x3FE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE370u;
label_3fe370:
    // 0x3fe370: 0x3c090010  lui         $t1, 0x10
    ctx->pc = 0x3fe370u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16 << 16));
    // 0x3fe374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe378: 0x25262820  addiu       $a2, $t1, 0x2820
    ctx->pc = 0x3fe378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 10272));
    // 0x3fe37c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3fe37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe380: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FE380u;
    SET_GPR_U32(ctx, 31, 0x3FE388u);
    ctx->pc = 0x3FE384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE380u;
    // 0x3fe384: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FE380u, 0x3FE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE388u;
label_3fe388:
    // 0x3fe388: 0x8e274e34  lw          $a3, 0x4E34($s1)
    ctx->pc = 0x3fe388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20020)));
    // 0x3fe38c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fe38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fe390: 0x24462828  addiu       $a2, $v0, 0x2828
    ctx->pc = 0x3fe390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10280));
    // 0x3fe394: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fe394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe398: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FE398u;
    SET_GPR_U32(ctx, 31, 0x3FE3A0u);
    ctx->pc = 0x3FE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE398u;
    // 0x3fe39c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FE398u, 0x3FE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE3A0u;
label_3fe3a0:
    // 0x3fe3a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3fe3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3fe3a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fe3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe3a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fe3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe3ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fe3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe3b0: 0xc0fe48e  jal         func_3F9238
    ctx->pc = 0x3FE3B0u;
    SET_GPR_U32(ctx, 31, 0x3FE3B8u);
    ctx->pc = 0x3FE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE3B0u;
    // 0x3fe3b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9238u, 0x3FE3B0u, 0x3FE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE3B8u;
label_3fe3b8:
    // 0x3fe3b8: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3FE3B8u;
    {
        const bool branch_taken_0x3fe3b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE3B8u;
        // 0x3fe3bc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe3b8) {
            ctx->pc = 0x3FE3C4u;
            goto label_3fe3c4;
        }
    }
    ctx->pc = 0x3FE3C0u;
    // 0x3fe3c0: 0xae224ebc  sw          $v0, 0x4EBC($s1)
    ctx->pc = 0x3fe3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20156), GPR_U32(ctx, 2));
label_3fe3c4:
    // 0x3fe3c4: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x3fe3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3fe3c8: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x3fe3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3fe3cc: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x3fe3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3fe3d0: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x3fe3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3fe3d4: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x3fe3d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3fe3d8: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x3fe3d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3fe3dc: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x3fe3dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3fe3e0: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x3fe3e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3fe3e4: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x3fe3e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3fe3e8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3fe3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3fe3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE3ECu;
        // 0x3fe3f0: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE3F4u;
    // 0x3fe3f4: 0x0  nop
    ctx->pc = 0x3fe3f4u;
    // NOP
    // 0x3fe3f8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3fe3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3fe3fc: 0x0  nop
    ctx->pc = 0x3fe3fcu;
    // NOP
}
