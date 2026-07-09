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

// Function: FUN_006d8668
// Address: 0x6d8668 - 0x6d8790
void FUN_006d8668_0x6d8668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8668_0x6d8668");
#endif

    switch (ctx->pc) {
        case 0x6d86fcu: goto label_6d86fc;
        case 0x6d8704u: goto label_6d8704;
        case 0x6d870cu: goto label_6d870c;
        case 0x6d8718u: goto label_6d8718;
        case 0x6d8720u: goto label_6d8720;
        case 0x6d8738u: goto label_6d8738;
        case 0x6d8768u: goto label_6d8768;
        case 0x6d8778u: goto label_6d8778;
        default: break;
    }

    ctx->pc = 0x6d8668u;

    // 0x6d8668: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d8668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d866c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d866cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d8670: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d8670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d8674: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d8674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d8678: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x6d8678u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d867c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d8680: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d8680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8684: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d8684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d8688: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d8688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d868c: 0x2449b040  addiu       $t1, $v0, -0x4FC0
    ctx->pc = 0x6d868cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946880));
    // 0x6d8690: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6d8690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d8694: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6d8694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d8698: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x6d8698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6d869c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x6d869cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6d86a0: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x6d86a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6d86a4: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x6d86a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6d86a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6d86a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6d86acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86b0: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x6d86b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86b4: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x6d86b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86b8: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x6d86b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86bc: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x6d86bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d86c0: 0x8923001b  lwl         $v1, 0x1B($t1)
    ctx->pc = 0x6d86c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6d86c4: 0x99230018  lwr         $v1, 0x18($t1)
    ctx->pc = 0x6d86c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6d86c8: 0x8127001c  lb          $a3, 0x1C($t1)
    ctx->pc = 0x6d86c8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x6d86cc: 0x8128001d  lb          $t0, 0x1D($t1)
    ctx->pc = 0x6d86ccu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 29)));
    // 0x6d86d0: 0xaba3001b  swl         $v1, 0x1B($sp)
    ctx->pc = 0x6d86d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d86d4: 0xbba30018  swr         $v1, 0x18($sp)
    ctx->pc = 0x6d86d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6d86d8: 0xa3a7001c  sb          $a3, 0x1C($sp)
    ctx->pc = 0x6d86d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 7));
    // 0x6d86dc: 0xa3a8001d  sb          $t0, 0x1D($sp)
    ctx->pc = 0x6d86dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x6d86e0: 0x8123001e  lb          $v1, 0x1E($t1)
    ctx->pc = 0x6d86e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 30)));
    // 0x6d86e4: 0xa3a3001e  sb          $v1, 0x1E($sp)
    ctx->pc = 0x6d86e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x6d86e8: 0x27a4001f  addiu       $a0, $sp, 0x1F
    ctx->pc = 0x6d86e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 31));
    // 0x6d86ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d86ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d86f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6d86f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d86f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D86F4u;
    SET_GPR_U32(ctx, 31, 0x6D86FCu);
    ctx->pc = 0x6D86F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D86F4u;
    // 0x6d86f8: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D86F4u, 0x6D86FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D86FCu;
label_6d86fc:
    // 0x6d86fc: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D86FCu;
    SET_GPR_U32(ctx, 31, 0x6D8704u);
    ctx->pc = 0x6D8700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D86FCu;
    // 0x6d8700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D86FCu, 0x6D8704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8704u;
label_6d8704:
    // 0x6d8704: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8704u;
    SET_GPR_U32(ctx, 31, 0x6D870Cu);
    ctx->pc = 0x6D8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8704u;
    // 0x6d8708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8704u, 0x6D870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D870Cu;
label_6d870c:
    // 0x6d870c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d870cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8710: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8710u;
    SET_GPR_U32(ctx, 31, 0x6D8718u);
    ctx->pc = 0x6D8714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8710u;
    // 0x6d8714: 0x2610b060  addiu       $s0, $s0, -0x4FA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8710u, 0x6D8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8718u;
label_6d8718:
    // 0x6d8718: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8718u;
    SET_GPR_U32(ctx, 31, 0x6D8720u);
    ctx->pc = 0x6D871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8718u;
    // 0x6d871c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8718u, 0x6D8720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8720u;
label_6d8720:
    // 0x6d8720: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8728: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d8728u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d872c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d872cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8730u;
    SET_GPR_U32(ctx, 31, 0x6D8738u);
    ctx->pc = 0x6D8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8730u;
    // 0x6d8734: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8730u, 0x6D8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8738u;
label_6d8738:
    // 0x6d8738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d8738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d873c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D873Cu;
    {
        const bool branch_taken_0x6d873c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D873Cu;
        // 0x6d8740: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d873c) {
            ctx->pc = 0x6D874Cu;
            goto label_6d874c;
        }
    }
    ctx->pc = 0x6D8744u;
    // 0x6d8744: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D8744u;
    {
        const bool branch_taken_0x6d8744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8744u;
        // 0x6d8748: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8744) {
            ctx->pc = 0x6D875Cu;
            goto label_6d875c;
        }
    }
    ctx->pc = 0x6D874Cu;
label_6d874c:
    // 0x6d874c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6d874cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6d8750: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D8750u;
    {
        const bool branch_taken_0x6d8750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D8754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8750u;
        // 0x6d8754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8750) {
            ctx->pc = 0x6D8770u;
            goto label_6d8770;
        }
    }
    ctx->pc = 0x6D8758u;
    // 0x6d8758: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d8758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_6d875c:
    // 0x6d875c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d875cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8760: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D8760u;
    SET_GPR_U32(ctx, 31, 0x6D8768u);
    ctx->pc = 0x6D8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8760u;
    // 0x6d8764: 0x24a5b0a0  addiu       $a1, $a1, -0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D8760u, 0x6D8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8768u;
label_6d8768:
    // 0x6d8768: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D8768u;
    {
        const bool branch_taken_0x6d8768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8768u;
        // 0x6d876c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8768) {
            ctx->pc = 0x6D877Cu;
            goto label_6d877c;
        }
    }
    ctx->pc = 0x6D8770u;
label_6d8770:
    // 0x6d8770: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D8770u;
    SET_GPR_U32(ctx, 31, 0x6D8778u);
    ctx->pc = 0x6D8774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8770u;
    // 0x6d8774: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D8770u, 0x6D8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8778u;
label_6d8778:
    // 0x6d8778: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d8778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6d877c:
    // 0x6d877c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d877cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d8780: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d8780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8784: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d8784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8788: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8788u;
        // 0x6d878c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8790u;
}
