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

// Function: FUN_00313500
// Address: 0x313500 - 0x3136e8
void FUN_00313500_0x313500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00313500_0x313500");
#endif

    switch (ctx->pc) {
        case 0x313544u: goto label_313544;
        case 0x3135a0u: goto label_3135a0;
        case 0x31363cu: goto label_31363c;
        case 0x313698u: goto label_313698;
        case 0x3136b4u: goto label_3136b4;
        default: break;
    }

    ctx->pc = 0x313500u;

    // 0x313500: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x313500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x313504: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x313504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313508: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x313508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x31350c: 0x24c2fffb  addiu       $v0, $a2, -0x5
    ctx->pc = 0x31350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967291));
    // 0x313510: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x313510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x313514: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x313514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x313518: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x313518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x31351c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x31351cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x313520: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x313520u;
    {
        const bool branch_taken_0x313520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x313524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313520u;
        // 0x313524: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313520) {
            ctx->pc = 0x3136CCu;
            goto label_3136cc;
        }
    }
    ctx->pc = 0x313528u;
    // 0x313528: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x313528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x31352c: 0x2463acf8  addiu       $v1, $v1, -0x5308
    ctx->pc = 0x31352cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946040));
    // 0x313530: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x313530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x313534: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x313534u;
    {
        const bool branch_taken_0x313534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x313538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313534u;
        // 0x313538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313534) {
            ctx->pc = 0x313598u;
            goto label_313598;
        }
    }
    ctx->pc = 0x31353Cu;
    // 0x31353c: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x31353cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x313540: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x313540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_313544:
    // 0x313544: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x313544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x313548: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x313548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x31354c: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x31354cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x313550: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x313550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x313554: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x313554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x313558: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x313558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x31355c: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x31355cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x313560: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x313560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x313564: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x313564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313568: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x313568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31356c: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x31356cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313570: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x313570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313574: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x313574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313578: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x313578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31357c: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x31357cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313580: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x313580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x313584: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x313584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x313588: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x313588u;
    {
        const bool branch_taken_0x313588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x31358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313588u;
        // 0x31358c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313588) {
            ctx->pc = 0x313544u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_313544;
        }
    }
    ctx->pc = 0x313590u;
    // 0x313590: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x313590u;
    {
        const bool branch_taken_0x313590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313590u;
        // 0x313594: 0x9044ffff  lbu         $a0, -0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313590) {
            ctx->pc = 0x3135D0u;
            goto label_3135d0;
        }
    }
    ctx->pc = 0x313598u;
label_313598:
    // 0x313598: 0x24650100  addiu       $a1, $v1, 0x100
    ctx->pc = 0x313598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x31359c: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x31359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
label_3135a0:
    // 0x3135a0: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x3135a0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3135a4: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x3135a4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3135a8: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x3135a8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3135ac: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x3135acu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3135b0: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x3135b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x3135b4: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x3135b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x3135b8: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x3135b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x3135bc: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x3135bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x3135c0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3135c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3135c4: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3135C4u;
    {
        const bool branch_taken_0x3135c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3135C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3135C4u;
        // 0x3135c8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3135c4) {
            ctx->pc = 0x3135A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3135a0;
        }
    }
    ctx->pc = 0x3135CCu;
    // 0x3135cc: 0x9044ffff  lbu         $a0, -0x1($v0)
    ctx->pc = 0x3135ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_3135d0:
    // 0x3135d0: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x3135d0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3135d4: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x3135d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x3135d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3135d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3135dc: 0x3a82021  addu        $a0, $sp, $t0
    ctx->pc = 0x3135dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x3135e0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x3135e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3135e4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3135e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3135e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3135e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3135ec: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x3135ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x3135f0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x3135F0u;
    {
        const bool branch_taken_0x3135f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3135F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3135F0u;
        // 0x3135f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3135f0) {
            ctx->pc = 0x3136CCu;
            goto label_3136cc;
        }
    }
    ctx->pc = 0x3135F8u;
    // 0x3135f8: 0x244729a0  addiu       $a3, $v0, 0x29A0
    ctx->pc = 0x3135f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 10656));
    // 0x3135fc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3135fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x313600: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x313600u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x313604: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x313604u;
    {
        const bool branch_taken_0x313604 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x313608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313604u;
        // 0x313608: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313604) {
            ctx->pc = 0x31364Cu;
            goto label_31364c;
        }
    }
    ctx->pc = 0x31360Cu;
    // 0x31360c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x31360cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x313610: 0x24422938  addiu       $v0, $v0, 0x2938
    ctx->pc = 0x313610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10552));
    // 0x313614: 0x81e00  sll         $v1, $t0, 24
    ctx->pc = 0x313614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x313618: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x313618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x31361c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x31361cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x313620: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x313620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x313624: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x313624u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x313628: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x313628u;
    {
        const bool branch_taken_0x313628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313628u;
        // 0x31362c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313628) {
            ctx->pc = 0x3136D0u;
            goto label_3136d0;
        }
    }
    ctx->pc = 0x313630u;
    // 0x313630: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x313630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x313634: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x313634u;
    SET_GPR_U32(ctx, 31, 0x31363Cu);
    ctx->pc = 0x313638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313634u;
    // 0x313638: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x313634u, 0x31363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31363Cu;
label_31363c:
    // 0x31363c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x31363Cu;
    {
        const bool branch_taken_0x31363c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31363Cu;
        // 0x313640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31363c) {
            ctx->pc = 0x3136D0u;
            goto label_3136d0;
        }
    }
    ctx->pc = 0x313644u;
    // 0x313644: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x313644u;
    {
        const bool branch_taken_0x313644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313644u;
        // 0x313648: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313644) {
            ctx->pc = 0x3136D0u;
            goto label_3136d0;
        }
    }
    ctx->pc = 0x31364Cu;
label_31364c:
    // 0x31364c: 0x2882fff3  slti        $v0, $a0, -0xD
    ctx->pc = 0x31364cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967283) ? 1 : 0);
    // 0x313650: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x313650u;
    {
        const bool branch_taken_0x313650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x313654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313650u;
        // 0x313654: 0x2403fff2  addiu       $v1, $zero, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313650) {
            ctx->pc = 0x3136CCu;
            goto label_3136cc;
        }
    }
    ctx->pc = 0x313658u;
    // 0x313658: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x313658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x31365c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x31365cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x313660: 0x24a529a0  addiu       $a1, $a1, 0x29A0
    ctx->pc = 0x313660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10656));
    // 0x313664: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x313664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x313668: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x313668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31366c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x31366cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x313670: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x313670u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x313674: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x313674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x313678: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x313678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x31367c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x31367cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x313680: 0x2048823  subu        $s1, $s0, $a0
    ctx->pc = 0x313680u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x313684: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x313684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x313688: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x313688u;
    {
        const bool branch_taken_0x313688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313688u;
        // 0x31368c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313688) {
            ctx->pc = 0x3136D0u;
            goto label_3136d0;
        }
    }
    ctx->pc = 0x313690u;
    // 0x313690: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x313690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x313694: 0x0  nop
    ctx->pc = 0x313694u;
    // NOP
label_313698:
    // 0x313698: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x313698u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31369c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x31369cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3136a0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3136A0u;
    {
        const bool branch_taken_0x3136a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3136a0) {
            ctx->pc = 0x3136A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3136A0u;
            // 0x3136a4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3136C0u;
            goto label_3136c0;
        }
    }
    ctx->pc = 0x3136A8u;
    // 0x3136a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3136a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3136ac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3136ACu;
    SET_GPR_U32(ctx, 31, 0x3136B4u);
    ctx->pc = 0x3136B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3136ACu;
    // 0x3136b0: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3136ACu, 0x3136B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3136B4u;
label_3136b4:
    // 0x3136b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3136B4u;
    {
        const bool branch_taken_0x3136b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3136B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136B4u;
        // 0x3136b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3136b4) {
            ctx->pc = 0x3136D0u;
            goto label_3136d0;
        }
    }
    ctx->pc = 0x3136BCu;
    // 0x3136bc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3136bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3136c0:
    // 0x3136c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3136c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3136c4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x3136C4u;
    {
        const bool branch_taken_0x3136c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3136c4) {
            ctx->pc = 0x3136C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3136C4u;
            // 0x3136c8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_313698;
        }
    }
    ctx->pc = 0x3136CCu;
label_3136cc:
    // 0x3136cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3136ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3136d0:
    // 0x3136d0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3136d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3136d4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3136d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3136d8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3136d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3136dc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3136dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3136e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3136E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3136E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136E0u;
        // 0x3136e4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3136E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3136E8u;
}
