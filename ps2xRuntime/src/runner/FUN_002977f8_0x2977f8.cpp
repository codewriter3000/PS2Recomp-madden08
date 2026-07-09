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

// Function: FUN_002977f8
// Address: 0x2977f8 - 0x297b20
void FUN_002977f8_0x2977f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002977f8_0x2977f8");
#endif

    switch (ctx->pc) {
        case 0x297870u: goto label_297870;
        case 0x2978a4u: goto label_2978a4;
        case 0x2978b8u: goto label_2978b8;
        case 0x297904u: goto label_297904;
        case 0x297924u: goto label_297924;
        case 0x297938u: goto label_297938;
        case 0x297964u: goto label_297964;
        case 0x297984u: goto label_297984;
        case 0x2979b0u: goto label_2979b0;
        case 0x2979e8u: goto label_2979e8;
        case 0x297a18u: goto label_297a18;
        case 0x297a5cu: goto label_297a5c;
        case 0x297a70u: goto label_297a70;
        case 0x297aa8u: goto label_297aa8;
        case 0x297ac8u: goto label_297ac8;
        case 0x297af8u: goto label_297af8;
        default: break;
    }

    ctx->pc = 0x2977f8u;

    // 0x2977f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2977f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2977fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2977fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297800: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x297800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x297804: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x297804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x297808: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x297808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x29780c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29780cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297810: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x297810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x297814: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x297814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297818: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x297818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x29781c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x29781cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x297820: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x297820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x297824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297828: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x297828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x29782c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x29782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x297830: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x297830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x297834: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x297834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x297838: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x297838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29783c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x29783cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x297840: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x297840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x297844: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x297844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x297848: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x297848u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x29784c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29784cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297850: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x297850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297854: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x297854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297858: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x297858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29785c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x29785cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x297860: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x297860u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x297864: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x297864u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x297868: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297868u;
    SET_GPR_U32(ctx, 31, 0x297870u);
    ctx->pc = 0x29786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297868u;
    // 0x29786c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297868u, 0x297870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297870u;
label_297870:
    // 0x297870: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x297870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x297874: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x297874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x297878: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x297878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29787c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x29787cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x297880: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x297880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x297884: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x297884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x297888: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x297888u;
    {
        const bool branch_taken_0x297888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297888u;
        // 0x29788c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297888) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x297890u;
    // 0x297890: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297894: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x297894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x297898: 0x24a599c8  addiu       $a1, $a1, -0x6638
    ctx->pc = 0x297898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941128));
    // 0x29789c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29789Cu;
    SET_GPR_U32(ctx, 31, 0x2978A4u);
    ctx->pc = 0x2978A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29789Cu;
    // 0x2978a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29789Cu, 0x2978A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2978A4u;
label_2978a4:
    // 0x2978a4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2978a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2978a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2978a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2978ac: 0x24a599f0  addiu       $a1, $a1, -0x6610
    ctx->pc = 0x2978acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941168));
    // 0x2978b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2978B0u;
    SET_GPR_U32(ctx, 31, 0x2978B8u);
    ctx->pc = 0x2978B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2978B0u;
    // 0x2978b4: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2978B0u, 0x2978B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2978B8u;
label_2978b8:
    // 0x2978b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2978b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2978bc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2978bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2978c0: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x2978c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x2978c4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2978C4u;
    {
        const bool branch_taken_0x2978c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2978C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978C4u;
        // 0x2978c8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978c4) {
            ctx->pc = 0x2978ECu;
            goto label_2978ec;
        }
    }
    ctx->pc = 0x2978CCu;
    // 0x2978cc: 0x24439a18  addiu       $v1, $v0, -0x65E8
    ctx->pc = 0x2978ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941208));
    // 0x2978d0: 0xdc449a18  ld          $a0, -0x65E8($v0)
    ctx->pc = 0x2978d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294941208)));
    // 0x2978d4: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x2978d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2978d8: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x2978d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2978dc: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x2978dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x2978e0: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x2978e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2978e4: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x2978E4u;
    {
        const bool branch_taken_0x2978e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2978E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978E4u;
        // 0x2978e8: 0xa3a5000a  sb          $a1, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978e4) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x2978ECu;
label_2978ec:
    // 0x2978ec: 0x14800077  bnez        $a0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2978ECu;
    {
        const bool branch_taken_0x2978ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2978F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978ECu;
        // 0x2978f0: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978ec) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x2978F4u;
    // 0x2978f4: 0x18400075  blez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x2978F4u;
    {
        const bool branch_taken_0x2978f4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2978f4) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x2978FCu;
    // 0x2978fc: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x2978FCu;
    SET_GPR_U32(ctx, 31, 0x297904u);
    ctx->pc = 0x297900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2978FCu;
    // 0x297900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x2978FCu, 0x297904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297904u;
label_297904:
    // 0x297904: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x297904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x297908: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x297908u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x29790c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29790cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297910: 0x24a59820  addiu       $a1, $a1, -0x67E0
    ctx->pc = 0x297910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940704));
    // 0x297914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297918: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x297918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29791c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29791Cu;
    SET_GPR_U32(ctx, 31, 0x297924u);
    ctx->pc = 0x297920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29791Cu;
    // 0x297920: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29791Cu, 0x297924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297924u;
label_297924:
    // 0x297924: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29792c: 0x24a59a28  addiu       $a1, $a1, -0x65D8
    ctx->pc = 0x29792cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941224));
    // 0x297930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297930u;
    SET_GPR_U32(ctx, 31, 0x297938u);
    ctx->pc = 0x297934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297930u;
    // 0x297934: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297930u, 0x297938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297938u;
label_297938:
    // 0x297938: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x297938u;
    {
        const bool branch_taken_0x297938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297938u;
        // 0x29793c: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297938) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x297940u;
    // 0x297940: 0x18600062  blez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x297940u;
    {
        const bool branch_taken_0x297940 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x297940) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x297948u;
    // 0x297948: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x297948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x29794c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x29794cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x297950: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x297950u;
    {
        const bool branch_taken_0x297950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297950u;
        // 0x297954: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297950) {
            ctx->pc = 0x2979CCu;
            goto label_2979cc;
        }
    }
    ctx->pc = 0x297958u;
    // 0x297958: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x297958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29795c: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x29795Cu;
    SET_GPR_U32(ctx, 31, 0x297964u);
    ctx->pc = 0x297960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29795Cu;
    // 0x297960: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x29795Cu, 0x297964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297964u;
label_297964:
    // 0x297964: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x297964u;
    {
        const bool branch_taken_0x297964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297964u;
        // 0x297968: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297964) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x29796Cu;
    // 0x29796c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x29796cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x297970: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x297970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297974: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x297974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297978: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x297978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x29797c: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x29797Cu;
    SET_GPR_U32(ctx, 31, 0x297984u);
    ctx->pc = 0x297980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29797Cu;
    // 0x297980: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x29797Cu, 0x297984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297984u;
label_297984:
    // 0x297984: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x297984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297988: 0x16200052  bnez        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x297988u;
    {
        const bool branch_taken_0x297988 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297988u;
        // 0x29798c: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297988) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x297990u;
    // 0x297990: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x297990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x297994: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x297994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x297998: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x297998u;
    {
        const bool branch_taken_0x297998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297998u;
        // 0x29799c: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297998) {
            ctx->pc = 0x2979B4u;
            goto label_2979b4;
        }
    }
    ctx->pc = 0x2979A0u;
    // 0x2979a0: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x2979a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x2979a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2979a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2979a8: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x2979A8u;
    SET_GPR_U32(ctx, 31, 0x2979B0u);
    ctx->pc = 0x2979ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2979A8u;
    // 0x2979ac: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x2979A8u, 0x2979B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2979B0u;
label_2979b0:
    // 0x2979b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2979b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2979b4:
    // 0x2979b4: 0x16200047  bnez        $s1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2979B4u;
    {
        const bool branch_taken_0x2979b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2979B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2979B4u;
        // 0x2979b8: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2979b4) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x2979BCu;
    // 0x2979bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2979bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2979c0: 0x8c43d340  lw          $v1, -0x2CC0($v0)
    ctx->pc = 0x2979c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90D340u));
    // 0x2979c4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2979C4u;
    {
        const bool branch_taken_0x2979c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2979C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2979C4u;
        // 0x2979c8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2979c4) {
            ctx->pc = 0x297ACCu;
            goto label_297acc;
        }
    }
    ctx->pc = 0x2979CCu;
label_2979cc:
    // 0x2979cc: 0x14a3000a  bne         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2979CCu;
    {
        const bool branch_taken_0x2979cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2979D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2979CCu;
        // 0x2979d0: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2979cc) {
            ctx->pc = 0x2979F8u;
            goto label_2979f8;
        }
    }
    ctx->pc = 0x2979D4u;
    // 0x2979d4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2979d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2979d8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2979d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2979dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2979dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2979e0: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x2979E0u;
    SET_GPR_U32(ctx, 31, 0x2979E8u);
    ctx->pc = 0x2979E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2979E0u;
    // 0x2979e4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x2979E0u, 0x2979E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2979E8u;
label_2979e8:
    // 0x2979e8: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2979E8u;
    {
        const bool branch_taken_0x2979e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2979ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2979E8u;
        // 0x2979ec: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2979e8) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x2979F0u;
    // 0x2979f0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2979F0u;
    {
        const bool branch_taken_0x2979f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2979F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2979F0u;
        // 0x2979f4: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2979f0) {
            ctx->pc = 0x297AB4u;
            goto label_297ab4;
        }
    }
    ctx->pc = 0x2979F8u;
label_2979f8:
    // 0x2979f8: 0x2a020033  slti        $v0, $s0, 0x33
    ctx->pc = 0x2979f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2979fc: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2979FCu;
    {
        const bool branch_taken_0x2979fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2979fc) {
            ctx->pc = 0x297A88u;
            goto label_297a88;
        }
    }
    ctx->pc = 0x297A04u;
    // 0x297a04: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x297a04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x297a08: 0x2414007d  addiu       $s4, $zero, 0x7D
    ctx->pc = 0x297a08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x297a0c: 0x24130096  addiu       $s3, $zero, 0x96
    ctx->pc = 0x297a0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x297a10: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x297a10u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x297a14: 0x0  nop
    ctx->pc = 0x297a14u;
    // NOP
label_297a18:
    // 0x297a18: 0x12150009  beq         $s0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x297A18u;
    {
        const bool branch_taken_0x297a18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x297A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297A18u;
        // 0x297a1c: 0x2a020065  slti        $v0, $s0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x297a18) {
            ctx->pc = 0x297A40u;
            goto label_297a40;
        }
    }
    ctx->pc = 0x297A20u;
    // 0x297a20: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x297A20u;
    {
        const bool branch_taken_0x297a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x297a20) {
            ctx->pc = 0x297A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297A20u;
            // 0x297a24: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297A44u;
            goto label_297a44;
        }
    }
    ctx->pc = 0x297A28u;
    // 0x297a28: 0x52140006  beql        $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x297A28u;
    {
        const bool branch_taken_0x297a28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x297a28) {
            ctx->pc = 0x297A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297A28u;
            // 0x297a2c: 0x24100064  addiu       $s0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297A44u;
            goto label_297a44;
        }
    }
    ctx->pc = 0x297A30u;
    // 0x297a30: 0x16130004  bne         $s0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x297A30u;
    {
        const bool branch_taken_0x297a30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x297A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297A30u;
        // 0x297a34: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297a30) {
            ctx->pc = 0x297A44u;
            goto label_297a44;
        }
    }
    ctx->pc = 0x297A38u;
    // 0x297a38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x297A38u;
    {
        const bool branch_taken_0x297a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297A38u;
        // 0x297a3c: 0x2410007d  addiu       $s0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297a38) {
            ctx->pc = 0x297A44u;
            goto label_297a44;
        }
    }
    ctx->pc = 0x297A40u;
label_297a40:
    // 0x297a40: 0x2410004b  addiu       $s0, $zero, 0x4B
    ctx->pc = 0x297a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_297a44:
    // 0x297a44: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x297a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x297a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a4c: 0x26459a50  addiu       $a1, $s2, -0x65B0
    ctx->pc = 0x297a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941264));
    // 0x297a50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x297a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297A54u;
    SET_GPR_U32(ctx, 31, 0x297A5Cu);
    ctx->pc = 0x297A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297A54u;
    // 0x297a58: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297A54u, 0x297A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297A5Cu;
label_297a5c:
    // 0x297a5c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x297a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297a60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x297a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a64: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x297a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x297a68: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x297A68u;
    SET_GPR_U32(ctx, 31, 0x297A70u);
    ctx->pc = 0x297A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297A68u;
    // 0x297a6c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x297A68u, 0x297A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297A70u;
label_297a70:
    // 0x297a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x297a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a74: 0x2a020033  slti        $v0, $s0, 0x33
    ctx->pc = 0x297a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x297a78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x297A78u;
    {
        const bool branch_taken_0x297a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x297a78) {
            ctx->pc = 0x297A88u;
            goto label_297a88;
        }
    }
    ctx->pc = 0x297A80u;
    // 0x297a80: 0x1220ffe5  beqz        $s1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x297A80u;
    {
        const bool branch_taken_0x297a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x297a80) {
            ctx->pc = 0x297A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_297a18;
        }
    }
    ctx->pc = 0x297A88u;
label_297a88:
    // 0x297a88: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x297A88u;
    {
        const bool branch_taken_0x297a88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x297A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297A88u;
        // 0x297a8c: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297a88) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x297A90u;
    // 0x297a90: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x297a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x297a94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x297a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297a98: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x297a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297a9c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x297a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x297aa0: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x297AA0u;
    SET_GPR_U32(ctx, 31, 0x297AA8u);
    ctx->pc = 0x297AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297AA0u;
    // 0x297aa4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x297AA0u, 0x297AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297AA8u;
label_297aa8:
    // 0x297aa8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x297AA8u;
    {
        const bool branch_taken_0x297aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297AA8u;
        // 0x297aac: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297aa8) {
            ctx->pc = 0x297AD4u;
            goto label_297ad4;
        }
    }
    ctx->pc = 0x297AB0u;
    // 0x297ab0: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x297ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_297ab4:
    // 0x297ab4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x297ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ab8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x297ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297abc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x297abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x297ac0: 0xc0a5d60  jal         func_297580
    ctx->pc = 0x297AC0u;
    SET_GPR_U32(ctx, 31, 0x297AC8u);
    ctx->pc = 0x297AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297AC0u;
    // 0x297ac4: 0x24a5fffe  addiu       $a1, $a1, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297580u, 0x297AC0u, 0x297AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297AC8u;
label_297ac8:
    // 0x297ac8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x297ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_297acc:
    // 0x297acc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x297ACCu;
    {
        const bool branch_taken_0x297acc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x297AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297ACCu;
        // 0x297ad0: 0x9383fbb8  lbu         $v1, -0x448($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297acc) {
            ctx->pc = 0x297AE0u;
            goto label_297ae0;
        }
    }
    ctx->pc = 0x297AD4u;
label_297ad4:
    // 0x297ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x297ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x297ad8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x297AD8u;
    {
        const bool branch_taken_0x297ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297AD8u;
        // 0x297adc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297ad8) {
            ctx->pc = 0x297AF0u;
            goto label_297af0;
        }
    }
    ctx->pc = 0x297AE0u;
label_297ae0:
    // 0x297ae0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x297ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x297ae4: 0x8c43d338  lw          $v1, -0x2CC8($v0)
    ctx->pc = 0x297ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90D338u));
    // 0x297ae8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x297ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x297aec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x297aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_297af0:
    // 0x297af0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x297AF0u;
    SET_GPR_U32(ctx, 31, 0x297AF8u);
    ctx->pc = 0x297AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297AF0u;
    // 0x297af4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x297AF0u, 0x297AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297AF8u;
label_297af8:
    // 0x297af8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x297af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x297afc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x297afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x297b00: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x297b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x297b04: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x297b04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x297b08: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x297b08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x297b0c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x297b0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297b10: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x297b10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x297b14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x297b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x297b18: 0x3e00008  jr          $ra
    ctx->pc = 0x297B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297B18u;
        // 0x297b1c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297B20u;
}
