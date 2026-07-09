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

// Function: FUN_0040f860
// Address: 0x40f860 - 0x40fa20
void FUN_0040f860_0x40f860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f860_0x40f860");
#endif

    switch (ctx->pc) {
        case 0x40f8e4u: goto label_40f8e4;
        case 0x40f918u: goto label_40f918;
        case 0x40f930u: goto label_40f930;
        case 0x40f950u: goto label_40f950;
        case 0x40f96cu: goto label_40f96c;
        case 0x40f9bcu: goto label_40f9bc;
        case 0x40f9f8u: goto label_40f9f8;
        default: break;
    }

    ctx->pc = 0x40f860u;

    // 0x40f860: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x40f860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x40f864: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40f864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40f868: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x40f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x40f86c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x40f86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x40f870: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x40f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x40f874: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x40f874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x40f878: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x40f878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x40f87c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x40f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x40f880: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x40f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x40f884: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x40f884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x40f888: 0x24463ee8  addiu       $a2, $v0, 0x3EE8
    ctx->pc = 0x40f888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16104));
    // 0x40f88c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x40f88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40f890: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x40f890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40f894: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x40f894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x40f898: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x40f898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x40f89c: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x40f89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x40f8a0: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x40f8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x40f8a4: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x40f8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8a8: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x40f8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8ac: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x40f8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8b0: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x40f8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8b4: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x40f8b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8b8: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x40f8b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8bc: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x40f8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40f8c0: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x40f8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40f8c4: 0x68c40027  ldl         $a0, 0x27($a2)
    ctx->pc = 0x40f8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x40f8c8: 0x6cc40020  ldr         $a0, 0x20($a2)
    ctx->pc = 0x40f8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x40f8cc: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x40f8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8d0: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x40f8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8d4: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x40f8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8d8: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x40f8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40f8dc: 0xc104380  jal         func_410E00
    ctx->pc = 0x40F8DCu;
    SET_GPR_U32(ctx, 31, 0x40F8E4u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x40F8DCu, 0x40F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F8E4u;
label_40f8e4:
    // 0x40f8e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40F8E4u;
    {
        const bool branch_taken_0x40f8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F8E4u;
        // 0x40f8e8: 0x8f860918  lw          $a2, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f8e4) {
            ctx->pc = 0x40F8FCu;
            goto label_40f8fc;
        }
    }
    ctx->pc = 0x40F8ECu;
    // 0x40f8ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40f8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40f8f0: 0x8cc20048  lw          $v0, 0x48($a2)
    ctx->pc = 0x40f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x40f8f4: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x40F8F4u;
    {
        const bool branch_taken_0x40f8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F8F4u;
        // 0x40f8f8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f8f4) {
            ctx->pc = 0x40F9A4u;
            goto label_40f9a4;
        }
    }
    ctx->pc = 0x40F8FCu;
label_40f8fc:
    // 0x40f8fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x40f8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f900: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x40f900u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x40f904: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x40f904u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x40f908: 0x27b20044  addiu       $s2, $sp, 0x44
    ctx->pc = 0x40f908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x40f90c: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x40f90cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x40f910: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x40f910u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x40f914: 0x27b00014  addiu       $s0, $sp, 0x14
    ctx->pc = 0x40f914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_40f918:
    // 0x40f918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f91c: 0x26c53f10  addiu       $a1, $s6, 0x3F10
    ctx->pc = 0x40f91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 16144));
    // 0x40f920: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x40f920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f924: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x40f924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F928u;
    SET_GPR_U32(ctx, 31, 0x40F930u);
    ctx->pc = 0x40F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F928u;
    // 0x40f92c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F928u, 0x40F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F930u;
label_40f930:
    // 0x40f930: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x40F930u;
    {
        const bool branch_taken_0x40f930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40f930) {
            ctx->pc = 0x40F934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40F930u;
            // 0x40f934: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40F990u;
            goto label_40f990;
        }
    }
    ctx->pc = 0x40F938u;
    // 0x40f938: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x40f938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40f93c: 0x10b50013  beq         $a1, $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x40F93Cu;
    {
        const bool branch_taken_0x40f93c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x40F940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F93Cu;
        // 0x40f940: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f93c) {
            ctx->pc = 0x40F98Cu;
            goto label_40f98c;
        }
    }
    ctx->pc = 0x40F944u;
    // 0x40f944: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x40f944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x40f948: 0xc103dda  jal         func_40F768
    ctx->pc = 0x40F948u;
    SET_GPR_U32(ctx, 31, 0x40F950u);
    ctx->pc = 0x40F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F948u;
    // 0x40f94c: 0x27a7004c  addiu       $a3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F768u, 0x40F948u, 0x40F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F950u;
label_40f950:
    // 0x40f950: 0x8e06fffc  lw          $a2, -0x4($s0)
    ctx->pc = 0x40f950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x40f954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f958: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x40f958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x40f95c: 0x26853f58  addiu       $a1, $s4, 0x3F58
    ctx->pc = 0x40f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16216));
    // 0x40f960: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x40f960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40f964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F964u;
    SET_GPR_U32(ctx, 31, 0x40F96Cu);
    ctx->pc = 0x40F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F964u;
    // 0x40f968: 0x8fa9004c  lw          $t1, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F964u, 0x40F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F96Cu;
label_40f96c:
    // 0x40f96c: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40f970: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x40f970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x40f974: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x40f974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x40f978: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x40f978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40f97c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x40f97cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x40f980: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x40f980u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f984: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x40f984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x40f988: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x40f988u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_40f98c:
    // 0x40f98c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x40f98cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_40f990:
    // 0x40f990: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x40f990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x40f994: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x40F994u;
    {
        const bool branch_taken_0x40f994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F994u;
        // 0x40f998: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f994) {
            ctx->pc = 0x40F918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40f918;
        }
    }
    ctx->pc = 0x40F99Cu;
    // 0x40f99c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x40F99Cu;
    {
        const bool branch_taken_0x40f99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F99Cu;
        // 0x40f9a0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f99c) {
            ctx->pc = 0x40F9FCu;
            goto label_40f9fc;
        }
    }
    ctx->pc = 0x40F9A4u;
label_40f9a4:
    // 0x40f9a4: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x40f9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x40f9a8: 0x24a53f80  addiu       $a1, $a1, 0x3F80
    ctx->pc = 0x40f9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16256));
    // 0x40f9ac: 0x24c80014  addiu       $t0, $a2, 0x14
    ctx->pc = 0x40f9acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x40f9b0: 0x24c90018  addiu       $t1, $a2, 0x18
    ctx->pc = 0x40f9b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x40f9b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F9B4u;
    SET_GPR_U32(ctx, 31, 0x40F9BCu);
    ctx->pc = 0x40F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F9B4u;
    // 0x40f9b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F9B4u, 0x40F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F9BCu;
label_40f9bc:
    // 0x40f9bc: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x40f9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x40f9c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f9c4: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40f9c8: 0x24a53fd8  addiu       $a1, $a1, 0x3FD8
    ctx->pc = 0x40f9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16344));
    // 0x40f9cc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x40f9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x40f9d0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x40f9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f9d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f9d8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x40f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x40f9dc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x40f9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x40f9e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x40f9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x40f9e4: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x40f9e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x40f9e8: 0x8c6b0004  lw          $t3, 0x4($v1)
    ctx->pc = 0x40f9e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x40f9ec: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x40f9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40f9f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F9F0u;
    SET_GPR_U32(ctx, 31, 0x40F9F8u);
    ctx->pc = 0x40F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F9F0u;
    // 0x40f9f4: 0x8c690014  lw          $t1, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F9F0u, 0x40F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F9F8u;
label_40f9f8:
    // 0x40f9f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x40f9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_40f9fc:
    // 0x40f9fc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x40f9fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40fa00: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x40fa00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40fa04: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x40fa04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40fa08: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x40fa08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40fa0c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x40fa0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40fa10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x40fa10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40fa14: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x40fa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40fa18: 0x3e00008  jr          $ra
    ctx->pc = 0x40FA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FA18u;
        // 0x40fa1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FA20u;
}
