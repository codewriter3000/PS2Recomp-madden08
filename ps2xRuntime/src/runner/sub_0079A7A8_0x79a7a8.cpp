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

// Function: sub_0079A7A8
// Address: 0x79a7a8 - 0x79ab18
void sub_0079A7A8_0x79a7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079A7A8_0x79a7a8");
#endif

    switch (ctx->pc) {
        case 0x79a7ecu: goto label_79a7ec;
        case 0x79a820u: goto label_79a820;
        case 0x79a840u: goto label_79a840;
        case 0x79a870u: goto label_79a870;
        case 0x79a898u: goto label_79a898;
        case 0x79a8b4u: goto label_79a8b4;
        case 0x79a8e8u: goto label_79a8e8;
        case 0x79a904u: goto label_79a904;
        case 0x79a934u: goto label_79a934;
        case 0x79a960u: goto label_79a960;
        case 0x79a998u: goto label_79a998;
        case 0x79a9c0u: goto label_79a9c0;
        case 0x79a9dcu: goto label_79a9dc;
        case 0x79aa10u: goto label_79aa10;
        case 0x79aa2cu: goto label_79aa2c;
        case 0x79aa68u: goto label_79aa68;
        case 0x79aa70u: goto label_79aa70;
        case 0x79aa98u: goto label_79aa98;
        case 0x79aaa0u: goto label_79aaa0;
        case 0x79aab4u: goto label_79aab4;
        default: break;
    }

    ctx->pc = 0x79a7a8u;

    // 0x79a7a8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x79a7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x79a7ac: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79a7b0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x79a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x79a7b4: 0x2442ab98  addiu       $v0, $v0, -0x5468
    ctx->pc = 0x79a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945688));
    // 0x79a7b8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x79a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x79a7bc: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x79a7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x79a7c0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x79a7c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7c4: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x79a7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x79a7c8: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x79a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x79a7cc: 0x261001f8  addiu       $s0, $s0, 0x1F8
    ctx->pc = 0x79a7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x79a7d0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x79a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x79a7d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79a7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7d8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x79a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x79a7dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79a7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a7e0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x79a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x79a7e4: 0xc1e6ac6  jal         func_79AB18
    ctx->pc = 0x79A7E4u;
    SET_GPR_U32(ctx, 31, 0x79A7ECu);
    ctx->pc = 0x79A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A7E4u;
    // 0x79a7e8: 0xae0201c4  sw          $v0, 0x1C4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB18u, 0x79A7E4u, 0x79A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A7ECu;
label_79a7ec:
    // 0x79a7ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x79a7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x79a7f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x79a7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a7f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x79a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x79a7f8: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x79a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x79a7fc: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x79a7fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79a800: 0xa284000c  sb          $a0, 0xC($s4)
    ctx->pc = 0x79a800u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x79a804: 0xae920000  sw          $s2, 0x0($s4)
    ctx->pc = 0x79a804u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
    // 0x79a808: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x79a808u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
    // 0x79a80c: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x79a80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x79a810: 0x10a00042  beqz        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x79A810u;
    {
        const bool branch_taken_0x79a810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A810u;
        // 0x79a814: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a810) {
            ctx->pc = 0x79A91Cu;
            goto label_79a91c;
        }
    }
    ctx->pc = 0x79A818u;
    // 0x79a818: 0xc1e7aae  jal         func_79EAB8
    ctx->pc = 0x79A818u;
    SET_GPR_U32(ctx, 31, 0x79A820u);
    ctx->pc = 0x79A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A818u;
    // 0x79a81c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EAB8u, 0x79A818u, 0x79A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A820u;
label_79a820:
    // 0x79a820: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x79A820u;
    {
        const bool branch_taken_0x79a820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A820u;
        // 0x79a824: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a820) {
            ctx->pc = 0x79A93Cu;
            goto label_79a93c;
        }
    }
    ctx->pc = 0x79A828u;
    // 0x79a828: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x79a828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x79a82c: 0x18600027  blez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x79A82Cu;
    {
        const bool branch_taken_0x79a82c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x79A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A82Cu;
        // 0x79a830: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a82c) {
            ctx->pc = 0x79A8CCu;
            goto label_79a8cc;
        }
    }
    ctx->pc = 0x79A834u;
    // 0x79a834: 0x24111000  addiu       $s1, $zero, 0x1000
    ctx->pc = 0x79a834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x79a838: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x79a838u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x79a83c: 0x0  nop
    ctx->pc = 0x79a83cu;
    // NOP
label_79a840:
    // 0x79a840: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x79a840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x79a844: 0x28821001  slti        $v0, $a0, 0x1001
    ctx->pc = 0x79a844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x79a848: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x79a848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x79a84c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x79a84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a850: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x79a850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x79a854: 0x82380b  movn        $a3, $a0, $v0
    ctx->pc = 0x79a854u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x79a858: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x79a858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x79a85c: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x79a85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x79a860: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x79a860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x79a864: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x79a864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a868: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x79A868u;
    SET_GPR_U32(ctx, 31, 0x79A870u);
    ctx->pc = 0x79A86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A868u;
    // 0x79a86c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x79A868u, 0x79A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A870u;
label_79a870:
    // 0x79a870: 0x26101000  addiu       $s0, $s0, 0x1000
    ctx->pc = 0x79a870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4096));
    // 0x79a874: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x79a874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x79a878: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x79a878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x79a87c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x79a87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x79a880: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x79a880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x79a884: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x79a884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x79a888: 0x6ba200e7  ldl         $v0, 0xE7($sp)
    ctx->pc = 0x79a888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79a88c: 0x6fa200e0  ldr         $v0, 0xE0($sp)
    ctx->pc = 0x79a88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79a890: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79a890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a894: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79a894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79a898:
    // 0x79a898: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x79a898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79a89c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x79a89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79a8a0: 0xb3a200e7  sdl         $v0, 0xE7($sp)
    ctx->pc = 0x79a8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a8a4: 0xb7a200e0  sdr         $v0, 0xE0($sp)
    ctx->pc = 0x79a8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a8a8: 0xdfa400e0  ld          $a0, 0xE0($sp)
    ctx->pc = 0x79a8a8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79a8ac: 0xc1e7a74  jal         func_79E9D0
    ctx->pc = 0x79A8ACu;
    SET_GPR_U32(ctx, 31, 0x79A8B4u);
    ctx->pc = 0x79E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E9D0u, 0x79A8ACu, 0x79A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A8B4u;
label_79a8b4:
    // 0x79a8b4: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79A8B4u;
    {
        const bool branch_taken_0x79a8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a8b4) {
            ctx->pc = 0x79A898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a898;
        }
    }
    ctx->pc = 0x79A8BCu;
    // 0x79a8bc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x79a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x79a8c0: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x79a8c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79a8c4: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x79A8C4u;
    {
        const bool branch_taken_0x79a8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A8C4u;
        // 0x79a8c8: 0x702023  subu        $a0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a8c4) {
            ctx->pc = 0x79A840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a840;
        }
    }
    ctx->pc = 0x79A8CCu;
label_79a8cc:
    // 0x79a8cc: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79a8ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79a8d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x79a8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79A8D4u;
    {
        const bool branch_taken_0x79a8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A8D4u;
        // 0x79a8d8: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a8d4) {
            ctx->pc = 0x79A91Cu;
            goto label_79a91c;
        }
    }
    ctx->pc = 0x79A8DCu;
    // 0x79a8dc: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x79a8dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x79a8e0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x79a8e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a8e4: 0x0  nop
    ctx->pc = 0x79a8e4u;
    // NOP
label_79a8e8:
    // 0x79a8e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79a8ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79A8ECu;
    {
        const bool branch_taken_0x79a8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A8ECu;
        // 0x79a8f0: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a8ec) {
            ctx->pc = 0x79A904u;
            goto label_79a904;
        }
    }
    ctx->pc = 0x79A8F4u;
    // 0x79a8f4: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x79a8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x79a8f8: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x79a8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x79a8fc: 0xc1e6d14  jal         func_79B450
    ctx->pc = 0x79A8FCu;
    SET_GPR_U32(ctx, 31, 0x79A904u);
    ctx->pc = 0x79A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A8FCu;
    // 0x79a900: 0x27a700f0  addiu       $a3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B450u, 0x79A8FCu, 0x79A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A904u;
label_79a904:
    // 0x79a904: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79a904u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79a908: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79a908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79a90c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x79a90cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x79a910: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79a910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79a914: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x79A914u;
    {
        const bool branch_taken_0x79a914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A914u;
        // 0x79a918: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a914) {
            ctx->pc = 0x79A8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a8e8;
        }
    }
    ctx->pc = 0x79A91Cu;
label_79a91c:
    // 0x79a91c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x79a91cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x79a920: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x79a920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x79a924: 0x10a00047  beqz        $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x79A924u;
    {
        const bool branch_taken_0x79a924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A924u;
        // 0x79a928: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a924) {
            ctx->pc = 0x79AA44u;
            goto label_79aa44;
        }
    }
    ctx->pc = 0x79A92Cu;
    // 0x79a92c: 0xc1e7aae  jal         func_79EAB8
    ctx->pc = 0x79A92Cu;
    SET_GPR_U32(ctx, 31, 0x79A934u);
    ctx->pc = 0x79A930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A92Cu;
    // 0x79a930: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EAB8u, 0x79A92Cu, 0x79A934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A934u;
label_79a934:
    // 0x79a934: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79A934u;
    {
        const bool branch_taken_0x79a934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A934u;
        // 0x79a938: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a934) {
            ctx->pc = 0x79A94Cu;
            goto label_79a94c;
        }
    }
    ctx->pc = 0x79A93Cu;
label_79a93c:
    // 0x79a93c: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x79a93cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x79a940: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x79a940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x79a944: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x79A944u;
    {
        const bool branch_taken_0x79a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A944u;
        // 0x79a948: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a944) {
            ctx->pc = 0x79AAF0u;
            goto label_79aaf0;
        }
    }
    ctx->pc = 0x79A94Cu;
label_79a94c:
    // 0x79a94c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x79a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x79a950: 0x18600028  blez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x79A950u;
    {
        const bool branch_taken_0x79a950 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x79A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A950u;
        // 0x79a954: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a950) {
            ctx->pc = 0x79A9F4u;
            goto label_79a9f4;
        }
    }
    ctx->pc = 0x79A958u;
    // 0x79a958: 0x24111000  addiu       $s1, $zero, 0x1000
    ctx->pc = 0x79a958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x79a95c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x79a95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_79a960:
    // 0x79a960: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x79a960u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x79a964: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x79a964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x79a968: 0x28831001  slti        $v1, $a0, 0x1001
    ctx->pc = 0x79a968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x79a96c: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x79a96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x79a970: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x79a970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x79a974: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x79a974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a978: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x79a978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x79a97c: 0x83380b  movn        $a3, $a0, $v1
    ctx->pc = 0x79a97cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x79a980: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x79a980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x79a984: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x79a984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x79a988: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x79a988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79a98c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x79a98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a990: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x79A990u;
    SET_GPR_U32(ctx, 31, 0x79A998u);
    ctx->pc = 0x79A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A990u;
    // 0x79a994: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x79A990u, 0x79A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A998u;
label_79a998:
    // 0x79a998: 0x26101000  addiu       $s0, $s0, 0x1000
    ctx->pc = 0x79a998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4096));
    // 0x79a99c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x79a99cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x79a9a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x79a9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x79a9a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x79a9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x79a9a8: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x79a9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x79a9ac: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x79a9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x79a9b0: 0x6ba200e7  ldl         $v0, 0xE7($sp)
    ctx->pc = 0x79a9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79a9b4: 0x6fa200e0  ldr         $v0, 0xE0($sp)
    ctx->pc = 0x79a9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79a9b8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79a9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a9bc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79a9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_79a9c0:
    // 0x79a9c0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x79a9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79a9c4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x79a9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79a9c8: 0xb3a200e7  sdl         $v0, 0xE7($sp)
    ctx->pc = 0x79a9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a9cc: 0xb7a200e0  sdr         $v0, 0xE0($sp)
    ctx->pc = 0x79a9ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79a9d0: 0xdfa400e0  ld          $a0, 0xE0($sp)
    ctx->pc = 0x79a9d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79a9d4: 0xc1e7a74  jal         func_79E9D0
    ctx->pc = 0x79A9D4u;
    SET_GPR_U32(ctx, 31, 0x79A9DCu);
    ctx->pc = 0x79E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E9D0u, 0x79A9D4u, 0x79A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A9DCu;
label_79a9dc:
    // 0x79a9dc: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79A9DCu;
    {
        const bool branch_taken_0x79a9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a9dc) {
            ctx->pc = 0x79A9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a9c0;
        }
    }
    ctx->pc = 0x79A9E4u;
    // 0x79a9e4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x79a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x79a9e8: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x79a9e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79a9ec: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x79A9ECu;
    {
        const bool branch_taken_0x79a9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a9ec) {
            ctx->pc = 0x79A9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A9ECu;
            // 0x79a9f0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a960;
        }
    }
    ctx->pc = 0x79A9F4u;
label_79a9f4:
    // 0x79a9f4: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79a9f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79a9f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x79a9f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a9fc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79A9FCu;
    {
        const bool branch_taken_0x79a9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A9FCu;
        // 0x79aa00: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a9fc) {
            ctx->pc = 0x79AA44u;
            goto label_79aa44;
        }
    }
    ctx->pc = 0x79AA04u;
    // 0x79aa04: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x79aa04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x79aa08: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x79aa08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa0c: 0x0  nop
    ctx->pc = 0x79aa0cu;
    // NOP
label_79aa10:
    // 0x79aa10: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79aa14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79AA14u;
    {
        const bool branch_taken_0x79aa14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA14u;
        // 0x79aa18: 0x2622821  addu        $a1, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa14) {
            ctx->pc = 0x79AA2Cu;
            goto label_79aa2c;
        }
    }
    ctx->pc = 0x79AA1Cu;
    // 0x79aa1c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x79aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x79aa20: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x79aa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79aa24: 0xc1e6d14  jal         func_79B450
    ctx->pc = 0x79AA24u;
    SET_GPR_U32(ctx, 31, 0x79AA2Cu);
    ctx->pc = 0x79AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AA24u;
    // 0x79aa28: 0x27a700f0  addiu       $a3, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B450u, 0x79AA24u, 0x79AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AA2Cu;
label_79aa2c:
    // 0x79aa2c: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79aa2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79aa30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79aa30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79aa34: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x79aa34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x79aa38: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79aa38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79aa3c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x79AA3Cu;
    {
        const bool branch_taken_0x79aa3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA3Cu;
        // 0x79aa40: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa3c) {
            ctx->pc = 0x79AA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79aa10;
        }
    }
    ctx->pc = 0x79AA44u;
label_79aa44:
    // 0x79aa44: 0x26a201f8  addiu       $v0, $s5, 0x1F8
    ctx->pc = 0x79aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 504));
    // 0x79aa48: 0x8043016e  lb          $v1, 0x16E($v0)
    ctx->pc = 0x79aa48u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 366)));
    // 0x79aa4c: 0x58600021  blezl       $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x79AA4Cu;
    {
        const bool branch_taken_0x79aa4c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x79aa4c) {
            ctx->pc = 0x79AA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AA4Cu;
            // 0x79aa50: 0xa280000c  sb          $zero, 0xC($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AAD4u;
            goto label_79aad4;
        }
    }
    ctx->pc = 0x79AA54u;
    // 0x79aa54: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79aa54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79aa58: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x79AA58u;
    {
        const bool branch_taken_0x79aa58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA58u;
        // 0x79aa5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa58) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    ctx->pc = 0x79AA60u;
    // 0x79aa60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79aa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa64: 0x0  nop
    ctx->pc = 0x79aa64u;
    // NOP
label_79aa68:
    // 0x79aa68: 0xc1e6ad6  jal         func_79AB58
    ctx->pc = 0x79AA68u;
    SET_GPR_U32(ctx, 31, 0x79AA70u);
    ctx->pc = 0x79AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AA68u;
    // 0x79aa6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB58u, 0x79AA68u, 0x79AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AA70u;
label_79aa70:
    // 0x79aa70: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x79aa70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79aa74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x79aa74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa78: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x79AA78u;
    {
        const bool branch_taken_0x79aa78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AA78u;
        // 0x79aa7c: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aa78) {
            ctx->pc = 0x79AABCu;
            goto label_79aabc;
        }
    }
    ctx->pc = 0x79AA80u;
    // 0x79aa80: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x79aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79aa84: 0x27b300f4  addiu       $s3, $sp, 0xF4
    ctx->pc = 0x79aa84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x79aa88: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x79aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x79aa8c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x79aa8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79aa90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79aa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa94: 0x0  nop
    ctx->pc = 0x79aa94u;
    // NOP
label_79aa98:
    // 0x79aa98: 0xc1e5746  jal         func_795D18
    ctx->pc = 0x79AA98u;
    SET_GPR_U32(ctx, 31, 0x79AAA0u);
    ctx->pc = 0x79AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AA98u;
    // 0x79aa9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795D18u, 0x79AA98u, 0x79AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AAA0u;
label_79aaa0:
    // 0x79aaa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79aaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aaa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79aaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aaa8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x79aaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79aaac: 0xc1e69a8  jal         func_79A6A0
    ctx->pc = 0x79AAACu;
    SET_GPR_U32(ctx, 31, 0x79AAB4u);
    ctx->pc = 0x79AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AAACu;
    // 0x79aab0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A6A0u, 0x79AAACu, 0x79AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AAB4u;
label_79aab4:
    // 0x79aab4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79AAB4u;
    {
        const bool branch_taken_0x79aab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAB4u;
        // 0x79aab8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aab4) {
            ctx->pc = 0x79AA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79aa98;
        }
    }
    ctx->pc = 0x79AABCu;
label_79aabc:
    // 0x79aabc: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x79aabcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x79aac0: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x79aac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aac4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79aac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79aac8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x79AAC8u;
    {
        const bool branch_taken_0x79aac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAC8u;
        // 0x79aacc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aac8) {
            ctx->pc = 0x79AA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79aa68;
        }
    }
    ctx->pc = 0x79AAD0u;
label_79aad0:
    // 0x79aad0: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x79aad0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
label_79aad4:
    // 0x79aad4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x79aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x79aad8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79AAD8u;
    {
        const bool branch_taken_0x79aad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAD8u;
        // 0x79aadc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aad8) {
            ctx->pc = 0x79AAF0u;
            goto label_79aaf0;
        }
    }
    ctx->pc = 0x79AAE0u;
    // 0x79aae0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x79aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x79aae4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x79AAE4u;
    {
        const bool branch_taken_0x79aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAE4u;
        // 0x79aae8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aae4) {
            ctx->pc = 0x79AAF0u;
            goto label_79aaf0;
        }
    }
    ctx->pc = 0x79AAECu;
    // 0x79aaec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x79aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_79aaf0:
    // 0x79aaf0: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x79aaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x79aaf4: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x79aaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x79aaf8: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x79aaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x79aafc: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x79aafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x79ab00: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x79ab00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x79ab04: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x79ab04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x79ab08: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x79ab08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x79ab0c: 0x3e00008  jr          $ra
    ctx->pc = 0x79AB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB0Cu;
        // 0x79ab10: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AB14u;
    // 0x79ab14: 0x0  nop
    ctx->pc = 0x79ab14u;
    // NOP
}
