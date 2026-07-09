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

// Function: sub_00326938
// Address: 0x326938 - 0x326b10
void sub_00326938_0x326938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326938_0x326938");
#endif

    switch (ctx->pc) {
        case 0x32696cu: goto label_32696c;
        case 0x3269c4u: goto label_3269c4;
        case 0x326a84u: goto label_326a84;
        case 0x326adcu: goto label_326adc;
        case 0x326ae8u: goto label_326ae8;
        case 0x326afcu: goto label_326afc;
        default: break;
    }

    ctx->pc = 0x326938u;

    // 0x326938: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x326938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x32693c: 0x24a2fffc  addiu       $v0, $a1, -0x4
    ctx->pc = 0x32693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x326940: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x326940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x326944: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x326944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326948: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x326948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x32694c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x32694Cu;
    {
        const bool branch_taken_0x32694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32694Cu;
        // 0x326950: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32694c) {
            ctx->pc = 0x326A90u;
            goto label_326a90;
        }
    }
    ctx->pc = 0x326954u;
    // 0x326954: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x326954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x326958: 0x2463cac8  addiu       $v1, $v1, -0x3538
    ctx->pc = 0x326958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953672));
    // 0x32695c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x32695cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x326960: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x326960u;
    {
        const bool branch_taken_0x326960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326960u;
        // 0x326964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326960) {
            ctx->pc = 0x3269C0u;
            goto label_3269c0;
        }
    }
    ctx->pc = 0x326968u;
    // 0x326968: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x326968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_32696c:
    // 0x32696c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x32696cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x326970: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x326970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x326974: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x326974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x326978: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x326978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x32697c: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x32697cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x326980: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x326980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x326984: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x326984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x326988: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x326988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x32698c: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x32698cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x326990: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x326990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x326994: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x326994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x326998: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x326998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x32699c: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x32699cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3269a0: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x3269a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3269a4: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x3269a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3269a8: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x3269a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3269ac: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3269acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3269b0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3269B0u;
    {
        const bool branch_taken_0x3269b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3269B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269B0u;
        // 0x3269b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269b0) {
            ctx->pc = 0x32696Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32696c;
        }
    }
    ctx->pc = 0x3269B8u;
    // 0x3269b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3269B8u;
    {
        const bool branch_taken_0x3269b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3269BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269B8u;
        // 0x3269bc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269b8) {
            ctx->pc = 0x3269F4u;
            goto label_3269f4;
        }
    }
    ctx->pc = 0x3269C0u;
label_3269c0:
    // 0x3269c0: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x3269c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_3269c4:
    // 0x3269c4: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x3269c4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3269c8: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x3269c8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3269cc: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x3269ccu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3269d0: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x3269d0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3269d4: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x3269d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x3269d8: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x3269d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x3269dc: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x3269dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x3269e0: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x3269e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x3269e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3269e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3269e8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3269E8u;
    {
        const bool branch_taken_0x3269e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3269ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269E8u;
        // 0x3269ec: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269e8) {
            ctx->pc = 0x3269C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3269c4;
        }
    }
    ctx->pc = 0x3269F0u;
    // 0x3269f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3269f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3269f4:
    // 0x3269f4: 0x24c3fffe  addiu       $v1, $a2, -0x2
    ctx->pc = 0x3269f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x3269f8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x3269f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x3269fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3269FCu;
    {
        const bool branch_taken_0x3269fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3269FCu;
        // 0x326a00: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3269fc) {
            ctx->pc = 0x326A1Cu;
            goto label_326a1c;
        }
    }
    ctx->pc = 0x326A04u;
    // 0x326a04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x326a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x326a08: 0x2442cd80  addiu       $v0, $v0, -0x3280
    ctx->pc = 0x326a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954368));
    // 0x326a0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x326a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x326a10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x326a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x326a14: 0x800008  jr          $a0
    ctx->pc = 0x326A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x326A1Cu: goto label_326a1c;
            case 0x326A2Cu: goto label_326a2c;
            case 0x326A3Cu: goto label_326a3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326A14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x326A1Cu;
label_326a1c:
    // 0x326a1c: 0x90e20007  lbu         $v0, 0x7($a3)
    ctx->pc = 0x326a1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x326a20: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x326a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x326a24: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x326a24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x326a28: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x326a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_326a2c:
    // 0x326a2c: 0x90e20005  lbu         $v0, 0x5($a3)
    ctx->pc = 0x326a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x326a30: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x326a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x326a34: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x326a34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x326a38: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x326a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_326a3c:
    // 0x326a3c: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x326a3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x326a40: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x326a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x326a44: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x326a44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x326a48: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x326a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x326a4c: 0x2cc2004d  sltiu       $v0, $a2, 0x4D
    ctx->pc = 0x326a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)77) ? 1 : 0);
    // 0x326a50: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x326A50u;
    {
        const bool branch_taken_0x326a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A50u;
        // 0x326a54: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326a50) {
            ctx->pc = 0x326A90u;
            goto label_326a90;
        }
    }
    ctx->pc = 0x326A58u;
    // 0x326a58: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x326a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x326a5c: 0x24422ce8  addiu       $v0, $v0, 0x2CE8
    ctx->pc = 0x326a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11496));
    // 0x326a60: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x326a60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x326a64: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x326a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x326a68: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x326a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x326a6c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x326a6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x326a70: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x326A70u;
    {
        const bool branch_taken_0x326a70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x326a70) {
            ctx->pc = 0x326A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326A70u;
            // 0x326a74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326A94u;
            goto label_326a94;
        }
    }
    ctx->pc = 0x326A78u;
    // 0x326a78: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x326a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x326a7c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x326A7Cu;
    SET_GPR_U32(ctx, 31, 0x326A84u);
    ctx->pc = 0x326A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326A7Cu;
    // 0x326a80: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x326A7Cu, 0x326A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326A84u;
label_326a84:
    // 0x326a84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x326a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326a88: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x326A88u;
    {
        const bool branch_taken_0x326a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x326A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A88u;
        // 0x326a8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326a88) {
            ctx->pc = 0x326A94u;
            goto label_326a94;
        }
    }
    ctx->pc = 0x326A90u;
label_326a90:
    // 0x326a90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x326a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326a94:
    // 0x326a94: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x326a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x326a98: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x326a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x326a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x326A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326A9Cu;
        // 0x326aa0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326AA4u;
    // 0x326aa4: 0x0  nop
    ctx->pc = 0x326aa4u;
    // NOP
    // 0x326aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x326aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x326ab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326ab4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x326ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x326ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x326ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x326abc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x326abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x326ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ac8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x326ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x326acc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x326accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x326ad0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x326ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x326ad4: 0xc0c4480  jal         func_311200
    ctx->pc = 0x326AD4u;
    SET_GPR_U32(ctx, 31, 0x326ADCu);
    ctx->pc = 0x326AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AD4u;
    // 0x326ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x326AD4u, 0x326ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326ADCu;
label_326adc:
    // 0x326adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x326adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ae0: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x326AE0u;
    SET_GPR_U32(ctx, 31, 0x326AE8u);
    ctx->pc = 0x326AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AE0u;
    // 0x326ae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x326AE0u, 0x326AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AE8u;
label_326ae8:
    // 0x326ae8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x326ae8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x326aec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x326AECu;
    {
        const bool branch_taken_0x326aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x326AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326AECu;
        // 0x326af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326aec) {
            ctx->pc = 0x326AFCu;
            goto label_326afc;
        }
    }
    ctx->pc = 0x326AF4u;
    // 0x326af4: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x326AF4u;
    SET_GPR_U32(ctx, 31, 0x326AFCu);
    ctx->pc = 0x326AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AF4u;
    // 0x326af8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x326AF4u, 0x326AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AFCu;
label_326afc:
    // 0x326afc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x326afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326b00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326b08: 0x3e00008  jr          $ra
    ctx->pc = 0x326B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B08u;
        // 0x326b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326B10u;
}
