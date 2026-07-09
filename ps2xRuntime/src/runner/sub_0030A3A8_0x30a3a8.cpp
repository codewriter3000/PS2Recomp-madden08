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

// Function: sub_0030A3A8
// Address: 0x30a3a8 - 0x30a550
void sub_0030A3A8_0x30a3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A3A8_0x30a3a8");
#endif

    switch (ctx->pc) {
        case 0x30a3e4u: goto label_30a3e4;
        case 0x30a440u: goto label_30a440;
        case 0x30a52cu: goto label_30a52c;
        default: break;
    }

    ctx->pc = 0x30a3a8u;

    // 0x30a3a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x30a3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a3ac: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x30a3acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x30a3b0: 0x24c5fffe  addiu       $a1, $a2, -0x2
    ctx->pc = 0x30a3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x30a3b4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x30a3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x30a3b8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x30a3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x30a3bc: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x30a3bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x30a3c0: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x30A3C0u;
    {
        const bool branch_taken_0x30a3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A3C0u;
        // 0x30a3c4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a3c0) {
            ctx->pc = 0x30A538u;
            goto label_30a538;
        }
    }
    ctx->pc = 0x30A3C8u;
    // 0x30a3c8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x30a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x30a3cc: 0x24639868  addiu       $v1, $v1, -0x6798
    ctx->pc = 0x30a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940776));
    // 0x30a3d0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x30a3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x30a3d4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30A3D4u;
    {
        const bool branch_taken_0x30a3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A3D4u;
        // 0x30a3d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a3d4) {
            ctx->pc = 0x30A438u;
            goto label_30a438;
        }
    }
    ctx->pc = 0x30A3DCu;
    // 0x30a3dc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x30a3dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a3e0: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x30a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_30a3e4:
    // 0x30a3e4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x30a3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x30a3e8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x30a3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x30a3ec: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x30a3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x30a3f0: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x30a3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x30a3f4: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x30a3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x30a3f8: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x30a3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x30a3fc: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x30a3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x30a400: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x30a400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x30a404: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x30a404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a408: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x30a408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a40c: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x30a40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a410: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x30a410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a414: 0xb08a0017  sdl         $t2, 0x17($a0)
    ctx->pc = 0x30a414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a418: 0xb48a0010  sdr         $t2, 0x10($a0)
    ctx->pc = 0x30a418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a41c: 0xb08b001f  sdl         $t3, 0x1F($a0)
    ctx->pc = 0x30a41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a420: 0xb48b0018  sdr         $t3, 0x18($a0)
    ctx->pc = 0x30a420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30a424: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a428: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x30A428u;
    {
        const bool branch_taken_0x30a428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x30A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A428u;
        // 0x30a42c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a428) {
            ctx->pc = 0x30A3E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a3e4;
        }
    }
    ctx->pc = 0x30A430u;
    // 0x30a430: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x30A430u;
    {
        const bool branch_taken_0x30a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A430u;
        // 0x30a434: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a430) {
            ctx->pc = 0x30A470u;
            goto label_30a470;
        }
    }
    ctx->pc = 0x30A438u;
label_30a438:
    // 0x30a438: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x30a438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a43c: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x30a43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_30a440:
    // 0x30a440: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x30a440u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a444: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x30a444u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x30a448: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x30a448u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x30a44c: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x30a44cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x30a450: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x30a450u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x30a454: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x30a454u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
    // 0x30a458: 0xfc8a0010  sd          $t2, 0x10($a0)
    ctx->pc = 0x30a458u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 10));
    // 0x30a45c: 0xfc8b0018  sd          $t3, 0x18($a0)
    ctx->pc = 0x30a45cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 11));
    // 0x30a460: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x30a460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x30a464: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x30A464u;
    {
        const bool branch_taken_0x30a464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x30A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A464u;
        // 0x30a468: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a464) {
            ctx->pc = 0x30A440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a440;
        }
    }
    ctx->pc = 0x30A46Cu;
    // 0x30a46c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x30a46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30a470:
    // 0x30a470: 0x2ce20007  sltiu       $v0, $a3, 0x7
    ctx->pc = 0x30a470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x30a474: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30A474u;
    {
        const bool branch_taken_0x30a474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A474u;
        // 0x30a478: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a474) {
            ctx->pc = 0x30A494u;
            goto label_30a494;
        }
    }
    ctx->pc = 0x30A47Cu;
    // 0x30a47c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x30a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x30a480: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x30a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x30a484: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30a484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x30a488: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x30a488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a48c: 0x800008  jr          $a0
    ctx->pc = 0x30A48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x30A494u: goto label_30a494;
            case 0x30A4A4u: goto label_30a4a4;
            case 0x30A4B4u: goto label_30a4b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A48Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x30A494u;
label_30a494:
    // 0x30a494: 0x91020007  lbu         $v0, 0x7($t0)
    ctx->pc = 0x30a494u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 7)));
    // 0x30a498: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x30a498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x30a49c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x30a49cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a4a0: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x30a4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_30a4a4:
    // 0x30a4a4: 0x91020003  lbu         $v0, 0x3($t0)
    ctx->pc = 0x30a4a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x30a4a8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x30a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x30a4ac: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x30a4acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a4b0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_30a4b4:
    // 0x30a4b4: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x30a4b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x30a4b8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x30a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x30a4bc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x30a4bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x30a4c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x30a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30a4c4: 0x2ca20032  sltiu       $v0, $a1, 0x32
    ctx->pc = 0x30a4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x30a4c8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x30A4C8u;
    {
        const bool branch_taken_0x30a4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A4C8u;
        // 0x30a4cc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a4c8) {
            ctx->pc = 0x30A538u;
            goto label_30a538;
        }
    }
    ctx->pc = 0x30A4D0u;
    // 0x30a4d0: 0x24421fc8  addiu       $v0, $v0, 0x1FC8
    ctx->pc = 0x30a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8136));
    // 0x30a4d4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x30a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x30a4d8: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x30a4d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a4dc: 0x4800016  bltz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x30A4DCu;
    {
        const bool branch_taken_0x30a4dc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x30A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A4DCu;
        // 0x30a4e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a4dc) {
            ctx->pc = 0x30A538u;
            goto label_30a538;
        }
    }
    ctx->pc = 0x30A4E4u;
    // 0x30a4e4: 0x24421ed8  addiu       $v0, $v0, 0x1ED8
    ctx->pc = 0x30a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7896));
    // 0x30a4e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x30a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30a4ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30a4ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a4f0: 0x14c30012  bne         $a2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x30A4F0u;
    {
        const bool branch_taken_0x30a4f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x30A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A4F0u;
        // 0x30a4f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a4f0) {
            ctx->pc = 0x30A53Cu;
            goto label_30a53c;
        }
    }
    ctx->pc = 0x30A4F8u;
    // 0x30a4f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x30a4fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a500: 0x24421ef8  addiu       $v0, $v0, 0x1EF8
    ctx->pc = 0x30a500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7928));
    // 0x30a504: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x30a504u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x30a508: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x30a508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x30a50c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30a50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30a510: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x30a510u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x30a514: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30A514u;
    {
        const bool branch_taken_0x30a514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x30a514) {
            ctx->pc = 0x30A518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A514u;
            // 0x30a518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A53Cu;
            goto label_30a53c;
        }
    }
    ctx->pc = 0x30A51Cu;
    // 0x30a51c: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x30a51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x30a520: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30a520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30a524: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x30A524u;
    SET_GPR_U32(ctx, 31, 0x30A52Cu);
    ctx->pc = 0x30A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A524u;
    // 0x30a528: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x30A524u, 0x30A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A52Cu;
label_30a52c:
    // 0x30a52c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x30a52cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a530: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x30A530u;
    {
        const bool branch_taken_0x30a530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A530u;
        // 0x30a534: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a530) {
            ctx->pc = 0x30A53Cu;
            goto label_30a53c;
        }
    }
    ctx->pc = 0x30A538u;
label_30a538:
    // 0x30a538: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a53c:
    // 0x30a53c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x30a53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x30a540: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x30a540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x30a544: 0x3e00008  jr          $ra
    ctx->pc = 0x30A544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A544u;
        // 0x30a548: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A54Cu;
    // 0x30a54c: 0x0  nop
    ctx->pc = 0x30a54cu;
    // NOP
}
