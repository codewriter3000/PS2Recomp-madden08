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

// Function: sub_0029A4E8
// Address: 0x29a4e8 - 0x29a660
void sub_0029A4E8_0x29a4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A4E8_0x29a4e8");
#endif

    switch (ctx->pc) {
        case 0x29a550u: goto label_29a550;
        case 0x29a580u: goto label_29a580;
        case 0x29a60cu: goto label_29a60c;
        case 0x29a624u: goto label_29a624;
        default: break;
    }

    ctx->pc = 0x29a4e8u;

    // 0x29a4e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x29a4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x29a4ec: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29a4f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x29a4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x29a4f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x29a4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x29a4f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29a4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a4fc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x29a4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x29a500: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x29a500u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a504: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29a504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29a508: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29a508u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a50c: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x29a50cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x29a510: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x29a510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29a514: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x29a514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29a518: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x29a518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x29a51c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x29a51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x29a520: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x29a520u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x29a524: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29a524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a528: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29a528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a52c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x29a52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a530: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29a530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a534: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x29a534u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x29a538: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x29a538u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x29a53c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x29a53cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29a540: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x29a540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x29a544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29a544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a548: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29A548u;
    SET_GPR_U32(ctx, 31, 0x29A550u);
    ctx->pc = 0x29A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A548u;
    // 0x29a54c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29A548u, 0x29A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A550u;
label_29a550:
    // 0x29a550: 0x9782fcb4  lhu         $v0, -0x34C($gp)
    ctx->pc = 0x29a550u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966452)));
    // 0x29a554: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x29a554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29a558: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x29A558u;
    {
        const bool branch_taken_0x29a558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A558u;
        // 0x29a55c: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a558) {
            ctx->pc = 0x29A62Cu;
            goto label_29a62c;
        }
    }
    ctx->pc = 0x29A560u;
    // 0x29a560: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a564: 0x24c66048  addiu       $a2, $a2, 0x6048
    ctx->pc = 0x29a564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24648));
    // 0x29a568: 0x24a5a1c0  addiu       $a1, $a1, -0x5E40
    ctx->pc = 0x29a568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943168));
    // 0x29a56c: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x29a56cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x29a570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a574: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x29a574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A578u;
    SET_GPR_U32(ctx, 31, 0x29A580u);
    ctx->pc = 0x29A57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A578u;
    // 0x29a57c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A578u, 0x29A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A580u;
label_29a580:
    // 0x29a580: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x29a580u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a584: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x29a584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x29a588: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x29a588u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x29a58c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x29A58Cu;
    {
        const bool branch_taken_0x29a58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A58Cu;
        // 0x29a590: 0x9382fcc3  lbu         $v0, -0x33D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a58c) {
            ctx->pc = 0x29A614u;
            goto label_29a614;
        }
    }
    ctx->pc = 0x29A594u;
    // 0x29a594: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x29A594u;
    {
        const bool branch_taken_0x29a594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A594u;
        // 0x29a598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a594) {
            ctx->pc = 0x29A618u;
            goto label_29a618;
        }
    }
    ctx->pc = 0x29A59Cu;
    // 0x29a59c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a5a0: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x29a5a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a5a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x29a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29a5a8: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29A5A8u;
    {
        const bool branch_taken_0x29a5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5A8u;
        // 0x29a5ac: 0xa383fcc2  sb          $v1, -0x33E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966466), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5a8) {
            ctx->pc = 0x29A5ECu;
            goto label_29a5ec;
        }
    }
    ctx->pc = 0x29A5B0u;
    // 0x29a5b0: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x29a5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x29a5b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29A5B4u;
    {
        const bool branch_taken_0x29a5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5B4u;
        // 0x29a5b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5b4) {
            ctx->pc = 0x29A5CCu;
            goto label_29a5cc;
        }
    }
    ctx->pc = 0x29A5BCu;
    // 0x29a5bc: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29A5BCu;
    {
        const bool branch_taken_0x29a5bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5BCu;
        // 0x29a5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5bc) {
            ctx->pc = 0x29A5E0u;
            goto label_29a5e0;
        }
    }
    ctx->pc = 0x29A5C4u;
    // 0x29a5c4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x29A5C4u;
    {
        const bool branch_taken_0x29a5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5C4u;
        // 0x29a5c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5c4) {
            ctx->pc = 0x29A61Cu;
            goto label_29a61c;
        }
    }
    ctx->pc = 0x29A5CCu;
label_29a5cc:
    // 0x29a5cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x29a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29a5d0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29A5D0u;
    {
        const bool branch_taken_0x29a5d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5D0u;
        // 0x29a5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5d0) {
            ctx->pc = 0x29A5FCu;
            goto label_29a5fc;
        }
    }
    ctx->pc = 0x29A5D8u;
    // 0x29a5d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29A5D8u;
    {
        const bool branch_taken_0x29a5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5D8u;
        // 0x29a5dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5d8) {
            ctx->pc = 0x29A61Cu;
            goto label_29a61c;
        }
    }
    ctx->pc = 0x29A5E0u;
label_29a5e0:
    // 0x29a5e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a5e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29A5E4u;
    {
        const bool branch_taken_0x29a5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5E4u;
        // 0x29a5e8: 0x24a5d438  addiu       $a1, $a1, -0x2BC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5e4) {
            ctx->pc = 0x29A604u;
            goto label_29a604;
        }
    }
    ctx->pc = 0x29A5ECu;
label_29a5ec:
    // 0x29a5ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29a5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a5f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29A5F4u;
    {
        const bool branch_taken_0x29a5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5F4u;
        // 0x29a5f8: 0x24a5d440  addiu       $a1, $a1, -0x2BC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5f4) {
            ctx->pc = 0x29A604u;
            goto label_29a604;
        }
    }
    ctx->pc = 0x29A5FCu;
label_29a5fc:
    // 0x29a5fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a600: 0x24a5d448  addiu       $a1, $a1, -0x2BB8
    ctx->pc = 0x29a600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956104));
label_29a604:
    // 0x29a604: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A604u;
    SET_GPR_U32(ctx, 31, 0x29A60Cu);
    ctx->pc = 0x29A608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A604u;
    // 0x29a608: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A604u, 0x29A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A60Cu;
label_29a60c:
    // 0x29a60c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29A60Cu;
    {
        const bool branch_taken_0x29a60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A60Cu;
        // 0x29a610: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a60c) {
            ctx->pc = 0x29A648u;
            goto label_29a648;
        }
    }
    ctx->pc = 0x29A614u;
label_29a614:
    // 0x29a614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29a614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29a618:
    // 0x29a618: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29a618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_29a61c:
    // 0x29a61c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29A61Cu;
    SET_GPR_U32(ctx, 31, 0x29A624u);
    ctx->pc = 0x29A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A61Cu;
    // 0x29a620: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29A61Cu, 0x29A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A624u;
label_29a624:
    // 0x29a624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29A624u;
    {
        const bool branch_taken_0x29a624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A624u;
        // 0x29a628: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a624) {
            ctx->pc = 0x29A648u;
            goto label_29a648;
        }
    }
    ctx->pc = 0x29A62Cu;
label_29a62c:
    // 0x29a62c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29a630: 0x2446d330  addiu       $a2, $v0, -0x2CD0
    ctx->pc = 0x29a630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955824));
    // 0x29a634: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x29a634u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D330u));
    // 0x29a638: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x29a638u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D331u));
    // 0x29a63c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x29a63cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x29a640: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x29a640u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x29a644: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x29a644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_29a648:
    // 0x29a648: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x29a648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a64c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x29a64cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a650: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29a650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a654: 0x3e00008  jr          $ra
    ctx->pc = 0x29A654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A654u;
        // 0x29a658: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A65Cu;
    // 0x29a65c: 0x0  nop
    ctx->pc = 0x29a65cu;
    // NOP
}
