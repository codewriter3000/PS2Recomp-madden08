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

// Function: FUN_0030a550
// Address: 0x30a550 - 0x30a738
void FUN_0030a550_0x30a550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030a550_0x30a550");
#endif

    switch (ctx->pc) {
        case 0x30a594u: goto label_30a594;
        case 0x30a5f0u: goto label_30a5f0;
        case 0x30a68cu: goto label_30a68c;
        case 0x30a6e8u: goto label_30a6e8;
        case 0x30a704u: goto label_30a704;
        default: break;
    }

    ctx->pc = 0x30a550u;

    // 0x30a550: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x30a550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x30a554: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x30a554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a558: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x30a558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x30a55c: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x30a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x30a560: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x30a560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x30a564: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30a564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a568: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x30a568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x30a56c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x30a56cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x30a570: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x30A570u;
    {
        const bool branch_taken_0x30a570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A570u;
        // 0x30a574: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a570) {
            ctx->pc = 0x30A71Cu;
            goto label_30a71c;
        }
    }
    ctx->pc = 0x30A578u;
    // 0x30a578: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x30a578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x30a57c: 0x24639ab0  addiu       $v1, $v1, -0x6550
    ctx->pc = 0x30a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941360));
    // 0x30a580: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x30a580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x30a584: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30A584u;
    {
        const bool branch_taken_0x30a584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A584u;
        // 0x30a588: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a584) {
            ctx->pc = 0x30A5E8u;
            goto label_30a5e8;
        }
    }
    ctx->pc = 0x30A58Cu;
    // 0x30a58c: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x30a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x30a590: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x30a590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_30a594:
    // 0x30a594: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x30a594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x30a598: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x30a598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x30a59c: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x30a59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x30a5a0: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x30a5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x30a5a4: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x30a5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x30a5a8: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x30a5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x30a5ac: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x30a5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x30a5b0: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x30a5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x30a5b4: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x30a5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5b8: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x30a5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5bc: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x30a5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5c0: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x30a5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5c4: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x30a5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5c8: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x30a5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5cc: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x30a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5d0: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x30a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a5d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a5d8: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x30A5D8u;
    {
        const bool branch_taken_0x30a5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x30A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A5D8u;
        // 0x30a5dc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a5d8) {
            ctx->pc = 0x30A594u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a594;
        }
    }
    ctx->pc = 0x30A5E0u;
    // 0x30a5e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x30A5E0u;
    {
        const bool branch_taken_0x30a5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A5E0u;
        // 0x30a5e4: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a5e0) {
            ctx->pc = 0x30A620u;
            goto label_30a620;
        }
    }
    ctx->pc = 0x30A5E8u;
label_30a5e8:
    // 0x30a5e8: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x30a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x30a5ec: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x30a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_30a5f0:
    // 0x30a5f0: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x30a5f0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a5f4: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x30a5f4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x30a5f8: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x30a5f8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x30a5fc: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x30a5fcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x30a600: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x30a600u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x30a604: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x30a604u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x30a608: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x30a608u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x30a60c: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x30a60cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x30a610: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a614: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x30A614u;
    {
        const bool branch_taken_0x30a614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x30A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A614u;
        // 0x30a618: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a614) {
            ctx->pc = 0x30A5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a5f0;
        }
    }
    ctx->pc = 0x30A61Cu;
    // 0x30a61c: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x30a61cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_30a620:
    // 0x30a620: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x30a620u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x30a624: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x30a624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x30a628: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30a628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a62c: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x30a62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x30a630: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x30a630u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x30a634: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x30a634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x30a638: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30a63c: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x30a63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x30a640: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x30A640u;
    {
        const bool branch_taken_0x30a640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A640u;
        // 0x30a644: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a640) {
            ctx->pc = 0x30A71Cu;
            goto label_30a71c;
        }
    }
    ctx->pc = 0x30A648u;
    // 0x30a648: 0x24472090  addiu       $a3, $v0, 0x2090
    ctx->pc = 0x30a648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8336));
    // 0x30a64c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x30a64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x30a650: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x30a650u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a654: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30A654u;
    {
        const bool branch_taken_0x30a654 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x30A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A654u;
        // 0x30a658: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a654) {
            ctx->pc = 0x30A69Cu;
            goto label_30a69c;
        }
    }
    ctx->pc = 0x30A65Cu;
    // 0x30a65c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x30a65cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a660: 0x24422000  addiu       $v0, $v0, 0x2000
    ctx->pc = 0x30a660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8192));
    // 0x30a664: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x30a664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x30a668: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x30a668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30a66c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x30a66cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x30a670: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30a670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30a674: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x30a674u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x30a678: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x30A678u;
    {
        const bool branch_taken_0x30a678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x30A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A678u;
        // 0x30a67c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a678) {
            ctx->pc = 0x30A720u;
            goto label_30a720;
        }
    }
    ctx->pc = 0x30A680u;
    // 0x30a680: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x30a680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x30a684: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x30A684u;
    SET_GPR_U32(ctx, 31, 0x30A68Cu);
    ctx->pc = 0x30A688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A684u;
    // 0x30a688: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30A684u, 0x30A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A68Cu;
label_30a68c:
    // 0x30a68c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x30A68Cu;
    {
        const bool branch_taken_0x30a68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A68Cu;
        // 0x30a690: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a68c) {
            ctx->pc = 0x30A720u;
            goto label_30a720;
        }
    }
    ctx->pc = 0x30A694u;
    // 0x30a694: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x30A694u;
    {
        const bool branch_taken_0x30a694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A694u;
        // 0x30a698: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a694) {
            ctx->pc = 0x30A720u;
            goto label_30a720;
        }
    }
    ctx->pc = 0x30A69Cu;
label_30a69c:
    // 0x30a69c: 0x2882ffee  slti        $v0, $a0, -0x12
    ctx->pc = 0x30a69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967278) ? 1 : 0);
    // 0x30a6a0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x30A6A0u;
    {
        const bool branch_taken_0x30a6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A6A0u;
        // 0x30a6a4: 0x2403ffed  addiu       $v1, $zero, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a6a0) {
            ctx->pc = 0x30A71Cu;
            goto label_30a71c;
        }
    }
    ctx->pc = 0x30A6A8u;
    // 0x30a6a8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x30a6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x30a6ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30a6acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a6b0: 0x24a52090  addiu       $a1, $a1, 0x2090
    ctx->pc = 0x30a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8336));
    // 0x30a6b4: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x30a6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x30a6b8: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x30a6b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a6bc: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x30a6bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x30a6c0: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x30a6c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x30a6c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30a6c8: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x30a6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30a6cc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x30a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a6d0: 0x2048823  subu        $s1, $s0, $a0
    ctx->pc = 0x30a6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x30a6d4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x30a6d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x30a6d8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x30A6D8u;
    {
        const bool branch_taken_0x30a6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A6D8u;
        // 0x30a6dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a6d8) {
            ctx->pc = 0x30A720u;
            goto label_30a720;
        }
    }
    ctx->pc = 0x30A6E0u;
    // 0x30a6e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30a6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30a6e4: 0x0  nop
    ctx->pc = 0x30a6e4u;
    // NOP
label_30a6e8:
    // 0x30a6e8: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x30a6e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x30a6ec: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x30a6ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x30a6f0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30A6F0u;
    {
        const bool branch_taken_0x30a6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a6f0) {
            ctx->pc = 0x30A6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A6F0u;
            // 0x30a6f4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A710u;
            goto label_30a710;
        }
    }
    ctx->pc = 0x30A6F8u;
    // 0x30a6f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30a6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30a6fc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x30A6FCu;
    SET_GPR_U32(ctx, 31, 0x30A704u);
    ctx->pc = 0x30A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A6FCu;
    // 0x30a700: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30A6FCu, 0x30A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A704u;
label_30a704:
    // 0x30a704: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30A704u;
    {
        const bool branch_taken_0x30a704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A704u;
        // 0x30a708: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a704) {
            ctx->pc = 0x30A720u;
            goto label_30a720;
        }
    }
    ctx->pc = 0x30A70Cu;
    // 0x30a70c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x30a70cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_30a710:
    // 0x30a710: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x30a710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x30a714: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x30A714u;
    {
        const bool branch_taken_0x30a714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a714) {
            ctx->pc = 0x30A718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A714u;
            // 0x30a718: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a6e8;
        }
    }
    ctx->pc = 0x30A71Cu;
label_30a71c:
    // 0x30a71c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a720:
    // 0x30a720: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x30a720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x30a724: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x30a724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x30a728: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x30a728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x30a72c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x30a72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x30a730: 0x3e00008  jr          $ra
    ctx->pc = 0x30A730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A730u;
        // 0x30a734: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A738u;
}
