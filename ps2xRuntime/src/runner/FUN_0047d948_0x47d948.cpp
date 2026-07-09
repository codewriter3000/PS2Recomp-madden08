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

// Function: FUN_0047d948
// Address: 0x47d948 - 0x47db60
void FUN_0047d948_0x47d948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047d948_0x47d948");
#endif

    switch (ctx->pc) {
        case 0x47d968u: goto label_47d968;
        case 0x47d9c8u: goto label_47d9c8;
        case 0x47da1cu: goto label_47da1c;
        case 0x47da70u: goto label_47da70;
        case 0x47dac0u: goto label_47dac0;
        case 0x47db14u: goto label_47db14;
        default: break;
    }

    ctx->pc = 0x47d948u;

    // 0x47d948: 0x27bdf070  addiu       $sp, $sp, -0xF90
    ctx->pc = 0x47d948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963312));
    // 0x47d94c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x47d94cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d950: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x47d950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x47d954: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x47D954u;
    {
        const bool branch_taken_0x47d954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D954u;
        // 0x47d958: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d954) {
            ctx->pc = 0x47D9BCu;
            goto label_47d9bc;
        }
    }
    ctx->pc = 0x47D95Cu;
    // 0x47d95c: 0x24820f80  addiu       $v0, $a0, 0xF80
    ctx->pc = 0x47d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3968));
    // 0x47d960: 0x24a80f80  addiu       $t0, $a1, 0xF80
    ctx->pc = 0x47d960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 3968));
    // 0x47d964: 0x27a90f80  addiu       $t1, $sp, 0xF80
    ctx->pc = 0x47d964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 3968));
label_47d968:
    // 0x47d968: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x47d968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x47d96c: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x47d96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x47d970: 0x686a000f  ldl         $t2, 0xF($v1)
    ctx->pc = 0x47d970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x47d974: 0x6c6a0008  ldr         $t2, 0x8($v1)
    ctx->pc = 0x47d974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x47d978: 0x686b0017  ldl         $t3, 0x17($v1)
    ctx->pc = 0x47d978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x47d97c: 0x6c6b0010  ldr         $t3, 0x10($v1)
    ctx->pc = 0x47d97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x47d980: 0x686c001f  ldl         $t4, 0x1F($v1)
    ctx->pc = 0x47d980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x47d984: 0x6c6c0018  ldr         $t4, 0x18($v1)
    ctx->pc = 0x47d984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x47d988: 0xb0e60007  sdl         $a2, 0x7($a3)
    ctx->pc = 0x47d988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d98c: 0xb4e60000  sdr         $a2, 0x0($a3)
    ctx->pc = 0x47d98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d990: 0xb0ea000f  sdl         $t2, 0xF($a3)
    ctx->pc = 0x47d990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d994: 0xb4ea0008  sdr         $t2, 0x8($a3)
    ctx->pc = 0x47d994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d998: 0xb0eb0017  sdl         $t3, 0x17($a3)
    ctx->pc = 0x47d998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d99c: 0xb4eb0010  sdr         $t3, 0x10($a3)
    ctx->pc = 0x47d99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d9a0: 0xb0ec001f  sdl         $t4, 0x1F($a3)
    ctx->pc = 0x47d9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d9a4: 0xb4ec0018  sdr         $t4, 0x18($a3)
    ctx->pc = 0x47d9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47d9a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47d9ac: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47D9ACu;
    {
        const bool branch_taken_0x47d9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D9ACu;
        // 0x47d9b0: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d9ac) {
            ctx->pc = 0x47D968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47d968;
        }
    }
    ctx->pc = 0x47D9B4u;
    // 0x47d9b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x47D9B4u;
    {
        const bool branch_taken_0x47d9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D9B4u;
        // 0x47d9b8: 0xa41025  or          $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d9b4) {
            ctx->pc = 0x47D9F8u;
            goto label_47d9f8;
        }
    }
    ctx->pc = 0x47D9BCu;
label_47d9bc:
    // 0x47d9bc: 0x24820f80  addiu       $v0, $a0, 0xF80
    ctx->pc = 0x47d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3968));
    // 0x47d9c0: 0x24a80f80  addiu       $t0, $a1, 0xF80
    ctx->pc = 0x47d9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 3968));
    // 0x47d9c4: 0x27a90f80  addiu       $t1, $sp, 0xF80
    ctx->pc = 0x47d9c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 3968));
label_47d9c8:
    // 0x47d9c8: 0xdc6d0000  ld          $t5, 0x0($v1)
    ctx->pc = 0x47d9c8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47d9cc: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x47d9ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47d9d0: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x47d9d0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x47d9d4: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x47d9d4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x47d9d8: 0xfced0000  sd          $t5, 0x0($a3)
    ctx->pc = 0x47d9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 13));
    // 0x47d9dc: 0xfce60008  sd          $a2, 0x8($a3)
    ctx->pc = 0x47d9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 6));
    // 0x47d9e0: 0xfcea0010  sd          $t2, 0x10($a3)
    ctx->pc = 0x47d9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 10));
    // 0x47d9e4: 0xfceb0018  sd          $t3, 0x18($a3)
    ctx->pc = 0x47d9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 11));
    // 0x47d9e8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47d9ec: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x47D9ECu;
    {
        const bool branch_taken_0x47d9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D9ECu;
        // 0x47d9f0: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d9ec) {
            ctx->pc = 0x47D9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47d9c8;
        }
    }
    ctx->pc = 0x47D9F4u;
    // 0x47d9f4: 0xa41025  or          $v0, $a1, $a0
    ctx->pc = 0x47d9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_47d9f8:
    // 0x47d9f8: 0x686c0007  ldl         $t4, 0x7($v1)
    ctx->pc = 0x47d9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x47d9fc: 0x6c6c0000  ldr         $t4, 0x0($v1)
    ctx->pc = 0x47d9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x47da00: 0x8c6d0008  lw          $t5, 0x8($v1)
    ctx->pc = 0x47da00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47da04: 0xb0ec0007  sdl         $t4, 0x7($a3)
    ctx->pc = 0x47da04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da08: 0xb4ec0000  sdr         $t4, 0x0($a3)
    ctx->pc = 0x47da08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da0c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x47da0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47da10: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x47da10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x47da14: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x47DA14u;
    {
        const bool branch_taken_0x47da14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DA14u;
        // 0x47da18: 0xaced0008  sw          $t5, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47da14) {
            ctx->pc = 0x47DA70u;
            goto label_47da70;
        }
    }
    ctx->pc = 0x47DA1Cu;
label_47da1c:
    // 0x47da1c: 0x68cc0007  ldl         $t4, 0x7($a2)
    ctx->pc = 0x47da1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x47da20: 0x6ccc0000  ldr         $t4, 0x0($a2)
    ctx->pc = 0x47da20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x47da24: 0x68cd000f  ldl         $t5, 0xF($a2)
    ctx->pc = 0x47da24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x47da28: 0x6ccd0008  ldr         $t5, 0x8($a2)
    ctx->pc = 0x47da28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x47da2c: 0x68c20017  ldl         $v0, 0x17($a2)
    ctx->pc = 0x47da2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47da30: 0x6cc20010  ldr         $v0, 0x10($a2)
    ctx->pc = 0x47da30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47da34: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x47da34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x47da38: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x47da38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x47da3c: 0xb08c0007  sdl         $t4, 0x7($a0)
    ctx->pc = 0x47da3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da40: 0xb48c0000  sdr         $t4, 0x0($a0)
    ctx->pc = 0x47da40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da44: 0xb08d000f  sdl         $t5, 0xF($a0)
    ctx->pc = 0x47da44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da48: 0xb48d0008  sdr         $t5, 0x8($a0)
    ctx->pc = 0x47da48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da4c: 0xb0820017  sdl         $v0, 0x17($a0)
    ctx->pc = 0x47da4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da50: 0xb4820010  sdr         $v0, 0x10($a0)
    ctx->pc = 0x47da50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da54: 0xb083001f  sdl         $v1, 0x1F($a0)
    ctx->pc = 0x47da54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da58: 0xb4830018  sdr         $v1, 0x18($a0)
    ctx->pc = 0x47da58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47da5c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x47da5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x47da60: 0x14c8ffee  bne         $a2, $t0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47DA60u;
    {
        const bool branch_taken_0x47da60 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x47DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DA60u;
        // 0x47da64: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47da60) {
            ctx->pc = 0x47DA1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47da1c;
        }
    }
    ctx->pc = 0x47DA68u;
    // 0x47da68: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47DA68u;
    {
        const bool branch_taken_0x47da68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47da68) {
            ctx->pc = 0x47DA9Cu;
            goto label_47da9c;
        }
    }
    ctx->pc = 0x47DA70u;
label_47da70:
    // 0x47da70: 0xdcc70000  ld          $a3, 0x0($a2)
    ctx->pc = 0x47da70u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x47da74: 0xdcca0008  ld          $t2, 0x8($a2)
    ctx->pc = 0x47da74u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x47da78: 0xdccb0010  ld          $t3, 0x10($a2)
    ctx->pc = 0x47da78u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x47da7c: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x47da7cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x47da80: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x47da80u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x47da84: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x47da84u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x47da88: 0xfc8b0010  sd          $t3, 0x10($a0)
    ctx->pc = 0x47da88u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 11));
    // 0x47da8c: 0xfc8c0018  sd          $t4, 0x18($a0)
    ctx->pc = 0x47da8cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 12));
    // 0x47da90: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x47da90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x47da94: 0x14c8fff6  bne         $a2, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x47DA94u;
    {
        const bool branch_taken_0x47da94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x47DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DA94u;
        // 0x47da98: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47da94) {
            ctx->pc = 0x47DA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47da70;
        }
    }
    ctx->pc = 0x47DA9Cu;
label_47da9c:
    // 0x47da9c: 0x68cd0007  ldl         $t5, 0x7($a2)
    ctx->pc = 0x47da9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x47daa0: 0x6ccd0000  ldr         $t5, 0x0($a2)
    ctx->pc = 0x47daa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x47daa4: 0x8cc70008  lw          $a3, 0x8($a2)
    ctx->pc = 0x47daa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x47daa8: 0xb08d0007  sdl         $t5, 0x7($a0)
    ctx->pc = 0x47daa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47daac: 0xb48d0000  sdr         $t5, 0x0($a0)
    ctx->pc = 0x47daacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dab0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x47dab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dab4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x47dab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x47dab8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x47DAB8u;
    {
        const bool branch_taken_0x47dab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DAB8u;
        // 0x47dabc: 0xac870008  sw          $a3, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dab8) {
            ctx->pc = 0x47DB14u;
            goto label_47db14;
        }
    }
    ctx->pc = 0x47DAC0u;
label_47dac0:
    // 0x47dac0: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x47dac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x47dac4: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x47dac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x47dac8: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x47dac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x47dacc: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x47daccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x47dad0: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x47dad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x47dad4: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x47dad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x47dad8: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x47dad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47dadc: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x47dadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47dae0: 0xb0ab0007  sdl         $t3, 0x7($a1)
    ctx->pc = 0x47dae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dae4: 0xb4ab0000  sdr         $t3, 0x0($a1)
    ctx->pc = 0x47dae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dae8: 0xb0ac000f  sdl         $t4, 0xF($a1)
    ctx->pc = 0x47dae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47daec: 0xb4ac0008  sdr         $t4, 0x8($a1)
    ctx->pc = 0x47daecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47daf0: 0xb0ad0017  sdl         $t5, 0x17($a1)
    ctx->pc = 0x47daf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47daf4: 0xb4ad0010  sdr         $t5, 0x10($a1)
    ctx->pc = 0x47daf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47daf8: 0xb0a2001f  sdl         $v0, 0x1F($a1)
    ctx->pc = 0x47daf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dafc: 0xb4a20018  sdr         $v0, 0x18($a1)
    ctx->pc = 0x47dafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47db00: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47db00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47db04: 0x1469ffee  bne         $v1, $t1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47DB04u;
    {
        const bool branch_taken_0x47db04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x47DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DB04u;
        // 0x47db08: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47db04) {
            ctx->pc = 0x47DAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47dac0;
        }
    }
    ctx->pc = 0x47DB0Cu;
    // 0x47db0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47DB0Cu;
    {
        const bool branch_taken_0x47db0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47db0c) {
            ctx->pc = 0x47DB40u;
            goto label_47db40;
        }
    }
    ctx->pc = 0x47DB14u;
label_47db14:
    // 0x47db14: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x47db14u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47db18: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x47db18u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47db1c: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x47db1cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x47db20: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x47db20u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x47db24: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x47db24u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x47db28: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x47db28u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x47db2c: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x47db2cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x47db30: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x47db30u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x47db34: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47db34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47db38: 0x1469fff6  bne         $v1, $t1, . + 4 + (-0xA << 2)
    ctx->pc = 0x47DB38u;
    {
        const bool branch_taken_0x47db38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x47DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DB38u;
        // 0x47db3c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47db38) {
            ctx->pc = 0x47DB14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47db14;
        }
    }
    ctx->pc = 0x47DB40u;
label_47db40:
    // 0x47db40: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x47db40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x47db44: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x47db44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x47db48: 0x8c6b0008  lw          $t3, 0x8($v1)
    ctx->pc = 0x47db48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47db4c: 0xb0aa0007  sdl         $t2, 0x7($a1)
    ctx->pc = 0x47db4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47db50: 0xb4aa0000  sdr         $t2, 0x0($a1)
    ctx->pc = 0x47db50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47db54: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x47db54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
    // 0x47db58: 0x3e00008  jr          $ra
    ctx->pc = 0x47DB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DB58u;
        // 0x47db5c: 0x27bd0f90  addiu       $sp, $sp, 0xF90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3984));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47DB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47DB60u;
}
