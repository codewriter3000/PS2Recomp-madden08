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

// Function: sub_002974C8
// Address: 0x2974c8 - 0x297580
void sub_002974C8_0x2974c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002974C8_0x2974c8");
#endif

    switch (ctx->pc) {
        case 0x297528u: goto label_297528;
        case 0x297548u: goto label_297548;
        case 0x297568u: goto label_297568;
        default: break;
    }

    ctx->pc = 0x2974c8u;

    // 0x2974c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2974c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2974cc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2974ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2974d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2974d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2974d4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2974d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2974d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2974d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2974dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2974dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2974e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2974e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2974e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2974e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2974e8: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2974e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2974ec: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2974ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2974f0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2974f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2974f4: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2974f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2974f8: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2974f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2974fc: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2974fcu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x297500: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x297500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297504: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x297504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297508: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x297508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29750c: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29750cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297510: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x297510u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x297514: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x297514u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x297518: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x297518u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29751c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x29751cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x297520: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297520u;
    SET_GPR_U32(ctx, 31, 0x297528u);
    ctx->pc = 0x297524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297520u;
    // 0x297524: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297520u, 0x297528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297528u;
label_297528:
    // 0x297528: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x297528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29752c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29752Cu;
    {
        const bool branch_taken_0x29752c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x297530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29752Cu;
        // 0x297530: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29752c) {
            ctx->pc = 0x297550u;
            goto label_297550;
        }
    }
    ctx->pc = 0x297534u;
    // 0x297534: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x297534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297538: 0x24a58a80  addiu       $a1, $a1, -0x7580
    ctx->pc = 0x297538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937216));
    // 0x29753c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29753cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297540u;
    SET_GPR_U32(ctx, 31, 0x297548u);
    ctx->pc = 0x297544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297540u;
    // 0x297544: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297540u, 0x297548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297548u;
label_297548:
    // 0x297548: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x297548u;
    {
        const bool branch_taken_0x297548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297548u;
        // 0x29754c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297548) {
            ctx->pc = 0x297560u;
            goto label_297560;
        }
    }
    ctx->pc = 0x297550u;
label_297550:
    // 0x297550: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x297550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x297554: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x297554u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x297558: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x297558u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x29755c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29755cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_297560:
    // 0x297560: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x297560u;
    SET_GPR_U32(ctx, 31, 0x297568u);
    ctx->pc = 0x297564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297560u;
    // 0x297564: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x297560u, 0x297568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297568u;
label_297568:
    // 0x297568: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x297568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29756c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x29756cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x297570: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x297570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297574: 0x3e00008  jr          $ra
    ctx->pc = 0x297574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297574u;
        // 0x297578: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29757Cu;
    // 0x29757c: 0x0  nop
    ctx->pc = 0x29757cu;
    // NOP
}
