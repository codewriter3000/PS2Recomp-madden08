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

// Function: FUN_005b44a0
// Address: 0x5b44a0 - 0x5b45c8
void FUN_005b44a0_0x5b44a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b44a0_0x5b44a0");
#endif

    switch (ctx->pc) {
        case 0x5b44d0u: goto label_5b44d0;
        case 0x5b4500u: goto label_5b4500;
        case 0x5b4510u: goto label_5b4510;
        case 0x5b4520u: goto label_5b4520;
        case 0x5b4530u: goto label_5b4530;
        default: break;
    }

    ctx->pc = 0x5b44a0u;

    // 0x5b44a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b44a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b44a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b44a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b44a8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b44ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b44acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b44b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b44b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b44b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5b44b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b44b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b44b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b44bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b44bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b44c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B44C0u;
    {
        const bool branch_taken_0x5b44c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B44C0u;
        // 0x5b44c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b44c0) {
            ctx->pc = 0x5B44D8u;
            goto label_5b44d8;
        }
    }
    ctx->pc = 0x5B44C8u;
    // 0x5b44c8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B44C8u;
    SET_GPR_U32(ctx, 31, 0x5B44D0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B44C8u, 0x5B44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B44D0u;
label_5b44d0:
    // 0x5b44d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B44D0u;
    {
        const bool branch_taken_0x5b44d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B44D0u;
        // 0x5b44d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b44d0) {
            ctx->pc = 0x5B44E0u;
            goto label_5b44e0;
        }
    }
    ctx->pc = 0x5B44D8u;
label_5b44d8:
    // 0x5b44d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b44d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b44dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b44dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b44e0:
    // 0x5b44e0: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5B44E0u;
    {
        const bool branch_taken_0x5b44e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B44E0u;
        // 0x5b44e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b44e0) {
            ctx->pc = 0x5B45B4u;
            goto label_5b45b4;
        }
    }
    ctx->pc = 0x5B44E8u;
    // 0x5b44e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5b44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5b44ec: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5b44ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5b44f0: 0x54600031  bnel        $v1, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x5B44F0u;
    {
        const bool branch_taken_0x5b44f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b44f0) {
            ctx->pc = 0x5B44F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B44F0u;
            // 0x5b44f4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B45B8u;
            goto label_5b45b8;
        }
    }
    ctx->pc = 0x5B44F8u;
    // 0x5b44f8: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5B44F8u;
    SET_GPR_U32(ctx, 31, 0x5B4500u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5B44F8u, 0x5B4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4500u;
label_5b4500:
    // 0x5b4500: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5B4500u;
    {
        const bool branch_taken_0x5b4500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4500u;
        // 0x5b4504: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4500) {
            ctx->pc = 0x5B45B4u;
            goto label_5b45b4;
        }
    }
    ctx->pc = 0x5B4508u;
    // 0x5b4508: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B4508u;
    SET_GPR_U32(ctx, 31, 0x5B4510u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B4508u, 0x5B4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4510u;
label_5b4510:
    // 0x5b4510: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5B4510u;
    {
        const bool branch_taken_0x5b4510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4510u;
        // 0x5b4514: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4510) {
            ctx->pc = 0x5B45B4u;
            goto label_5b45b4;
        }
    }
    ctx->pc = 0x5B4518u;
    // 0x5b4518: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B4518u;
    SET_GPR_U32(ctx, 31, 0x5B4520u);
    ctx->pc = 0x5B451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4518u;
    // 0x5b451c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B4518u, 0x5B4520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4520u;
label_5b4520:
    // 0x5b4520: 0x16020024  bne         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B4520u;
    {
        const bool branch_taken_0x5b4520 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4520u;
        // 0x5b4524: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4520) {
            ctx->pc = 0x5B45B4u;
            goto label_5b45b4;
        }
    }
    ctx->pc = 0x5B4528u;
    // 0x5b4528: 0xc186728  jal         func_619CA0
    ctx->pc = 0x5B4528u;
    SET_GPR_U32(ctx, 31, 0x5B4530u);
    ctx->pc = 0x5B452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4528u;
    // 0x5b452c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x5B4528u, 0x5B4530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4530u;
label_5b4530:
    // 0x5b4530: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b4530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4534: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5B4534u;
    {
        const bool branch_taken_0x5b4534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4534u;
        // 0x5b4538: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4534) {
            ctx->pc = 0x5B45B4u;
            goto label_5b45b4;
        }
    }
    ctx->pc = 0x5B453Cu;
    // 0x5b453c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5b453cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5b4540: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x5b4540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x5b4544: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x5b4544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b4548: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x5b4548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x5b454c: 0x68450065  ldl         $a1, 0x65($v0)
    ctx->pc = 0x5b454cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 101); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b4550: 0x6c45005e  ldr         $a1, 0x5E($v0)
    ctx->pc = 0x5b4550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 94); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b4554: 0x6846006d  ldl         $a2, 0x6D($v0)
    ctx->pc = 0x5b4554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 109); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b4558: 0x6c460066  ldr         $a2, 0x66($v0)
    ctx->pc = 0x5b4558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 102); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b455c: 0x68430075  ldl         $v1, 0x75($v0)
    ctx->pc = 0x5b455cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 117); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5b4560: 0x6c43006e  ldr         $v1, 0x6E($v0)
    ctx->pc = 0x5b4560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 110); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5b4564: 0x6844007d  ldl         $a0, 0x7D($v0)
    ctx->pc = 0x5b4564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 125); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5b4568: 0x6c440076  ldr         $a0, 0x76($v0)
    ctx->pc = 0x5b4568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 118); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5b456c: 0xb2250b9f  sdl         $a1, 0xB9F($s1)
    ctx->pc = 0x5b456cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2975); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4570: 0xb6250b98  sdr         $a1, 0xB98($s1)
    ctx->pc = 0x5b4570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2968); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4574: 0xb2260ba7  sdl         $a2, 0xBA7($s1)
    ctx->pc = 0x5b4574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2983); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4578: 0xb6260ba0  sdr         $a2, 0xBA0($s1)
    ctx->pc = 0x5b4578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2976); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b457c: 0xb2230baf  sdl         $v1, 0xBAF($s1)
    ctx->pc = 0x5b457cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2991); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4580: 0xb6230ba8  sdr         $v1, 0xBA8($s1)
    ctx->pc = 0x5b4580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2984); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4584: 0xb2240bb7  sdl         $a0, 0xBB7($s1)
    ctx->pc = 0x5b4584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2999); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b4588: 0xb6240bb0  sdr         $a0, 0xBB0($s1)
    ctx->pc = 0x5b4588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2992); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b458c: 0x68450085  ldl         $a1, 0x85($v0)
    ctx->pc = 0x5b458cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 133); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b4590: 0x6c45007e  ldr         $a1, 0x7E($v0)
    ctx->pc = 0x5b4590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 126); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b4594: 0x88460089  lwl         $a2, 0x89($v0)
    ctx->pc = 0x5b4594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 137); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x5b4598: 0x98460086  lwr         $a2, 0x86($v0)
    ctx->pc = 0x5b4598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 134); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x5b459c: 0x8443008a  lh          $v1, 0x8A($v0)
    ctx->pc = 0x5b459cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 138)));
    // 0x5b45a0: 0xb2250bbf  sdl         $a1, 0xBBF($s1)
    ctx->pc = 0x5b45a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3007); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b45a4: 0xb6250bb8  sdr         $a1, 0xBB8($s1)
    ctx->pc = 0x5b45a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3000); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b45a8: 0xaa260bc3  swl         $a2, 0xBC3($s1)
    ctx->pc = 0x5b45a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3011); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b45ac: 0xba260bc0  swr         $a2, 0xBC0($s1)
    ctx->pc = 0x5b45acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3008); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b45b0: 0xa6230bc4  sh          $v1, 0xBC4($s1)
    ctx->pc = 0x5b45b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 3012), (uint16_t)GPR_U32(ctx, 3));
label_5b45b4:
    // 0x5b45b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b45b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b45b8:
    // 0x5b45b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b45b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b45bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b45bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b45c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B45C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B45C0u;
        // 0x5b45c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B45C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B45C8u;
}
