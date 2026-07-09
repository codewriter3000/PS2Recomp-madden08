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

// Function: sub_0024B540
// Address: 0x24b540 - 0x24b740
void sub_0024B540_0x24b540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B540_0x24b540");
#endif

    switch (ctx->pc) {
        case 0x24b5bcu: goto label_24b5bc;
        case 0x24b5e4u: goto label_24b5e4;
        case 0x24b60cu: goto label_24b60c;
        case 0x24b63cu: goto label_24b63c;
        case 0x24b670u: goto label_24b670;
        case 0x24b684u: goto label_24b684;
        case 0x24b69cu: goto label_24b69c;
        case 0x24b6acu: goto label_24b6ac;
        case 0x24b6bcu: goto label_24b6bc;
        case 0x24b6dcu: goto label_24b6dc;
        case 0x24b6f0u: goto label_24b6f0;
        default: break;
    }

    ctx->pc = 0x24b540u;

    // 0x24b540: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x24b540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x24b544: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24b544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24b548: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x24b548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x24b54c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x24b54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x24b550: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x24b550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x24b554: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x24b554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x24b558: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24b558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b55c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x24b55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x24b560: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24b560u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b564: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x24b564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x24b568: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x24b568u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x24b56c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x24b56cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x24b570: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x24b570u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24b574: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x24b574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x24b578: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x24b578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x24b57c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x24b57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x24b580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b584: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x24b584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x24b588: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24b588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b58c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24b58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24b590: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x24b590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x24b594: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x24b594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x24b598: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x24b598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x24b59c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x24b59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x24b5a0: 0x260813c0  addiu       $t0, $s0, 0x13C0
    ctx->pc = 0x24b5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 5056));
    // 0x24b5a4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24b5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24b5a8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24b5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24b5ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x24b5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x24b5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24B5B4u;
    SET_GPR_U32(ctx, 31, 0x24B5BCu);
    ctx->pc = 0x24B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B5B4u;
    // 0x24b5b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24B5B4u, 0x24B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B5BCu;
label_24b5bc:
    // 0x24b5bc: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x24b5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x24b5c0: 0x260813c0  addiu       $t0, $s0, 0x13C0
    ctx->pc = 0x24b5c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 5056));
    // 0x24b5c4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24b5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24b5c8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24b5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24b5cc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x24b5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5d0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x24b5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5d4: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x24b5d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24b5d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b5dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24B5DCu;
    SET_GPR_U32(ctx, 31, 0x24B5E4u);
    ctx->pc = 0x24B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B5DCu;
    // 0x24b5e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24B5DCu, 0x24B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B5E4u;
label_24b5e4:
    // 0x24b5e4: 0x260813c0  addiu       $t0, $s0, 0x13C0
    ctx->pc = 0x24b5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 5056));
    // 0x24b5e8: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x24b5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x24b5ec: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x24b5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x24b5f0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x24b5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5f4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x24b5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b5f8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x24b5f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24b5fc: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x24b5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x24b600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24b600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b604: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24B604u;
    SET_GPR_U32(ctx, 31, 0x24B60Cu);
    ctx->pc = 0x24B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B604u;
    // 0x24b608: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24B604u, 0x24B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B60Cu;
label_24b60c:
    // 0x24b60c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24b610: 0x12620038  beq         $s3, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x24B610u;
    {
        const bool branch_taken_0x24b610 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x24B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B610u;
        // 0x24b614: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b610) {
            ctx->pc = 0x24B6F4u;
            goto label_24b6f4;
        }
    }
    ctx->pc = 0x24B618u;
    // 0x24b618: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x24b618u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b61c: 0x24a513c8  addiu       $a1, $a1, 0x13C8
    ctx->pc = 0x24b61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5064));
    // 0x24b620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24b620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b624: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x24b624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24b628: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x24b628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x24b62c: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x24b62cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x24b630: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x24b630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x24b634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24B634u;
    SET_GPR_U32(ctx, 31, 0x24B63Cu);
    ctx->pc = 0x24B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B634u;
    // 0x24b638: 0x27aa0040  addiu       $t2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24B634u, 0x24B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B63Cu;
label_24b63c:
    // 0x24b63c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x24B63Cu;
    {
        const bool branch_taken_0x24b63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B63Cu;
        // 0x24b640: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b63c) {
            ctx->pc = 0x24B6F4u;
            goto label_24b6f4;
        }
    }
    ctx->pc = 0x24B644u;
    // 0x24b644: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x24B644u;
    {
        const bool branch_taken_0x24b644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B644u;
        // 0x24b648: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b644) {
            ctx->pc = 0x24B6F4u;
            goto label_24b6f4;
        }
    }
    ctx->pc = 0x24B64Cu;
    // 0x24b64c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B64Cu;
    {
        const bool branch_taken_0x24b64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B64Cu;
        // 0x24b650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b64c) {
            ctx->pc = 0x24B65Cu;
            goto label_24b65c;
        }
    }
    ctx->pc = 0x24B654u;
    // 0x24b654: 0x16e20023  bne         $s7, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x24B654u;
    {
        const bool branch_taken_0x24b654 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x24B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B654u;
        // 0x24b658: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b654) {
            ctx->pc = 0x24B6E4u;
            goto label_24b6e4;
        }
    }
    ctx->pc = 0x24B65Cu;
label_24b65c:
    // 0x24b65c: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x24B65Cu;
    {
        const bool branch_taken_0x24b65c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B65Cu;
        // 0x24b660: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b65c) {
            ctx->pc = 0x24B68Cu;
            goto label_24b68c;
        }
    }
    ctx->pc = 0x24B664u;
    // 0x24b664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b668: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x24B668u;
    SET_GPR_U32(ctx, 31, 0x24B670u);
    ctx->pc = 0x24B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B668u;
    // 0x24b66c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x24B668u, 0x24B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B670u;
label_24b670:
    // 0x24b670: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24b670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24b674: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b678: 0x24a5bc70  addiu       $a1, $a1, -0x4390
    ctx->pc = 0x24b678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950000));
    // 0x24b67c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24B67Cu;
    SET_GPR_U32(ctx, 31, 0x24B684u);
    ctx->pc = 0x24B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B67Cu;
    // 0x24b680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24B67Cu, 0x24B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B684u;
label_24b684:
    // 0x24b684: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x24B684u;
    {
        const bool branch_taken_0x24b684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B684u;
        // 0x24b688: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b684) {
            ctx->pc = 0x24B6F4u;
            goto label_24b6f4;
        }
    }
    ctx->pc = 0x24B68Cu;
label_24b68c:
    // 0x24b68c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x24b68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24b690: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24b690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b694: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x24B694u;
    SET_GPR_U32(ctx, 31, 0x24B69Cu);
    ctx->pc = 0x24B698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B694u;
    // 0x24b698: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x24B694u, 0x24B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B69Cu;
label_24b69c:
    // 0x24b69c: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x24b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24b6a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24b6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6a4: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x24B6A4u;
    SET_GPR_U32(ctx, 31, 0x24B6ACu);
    ctx->pc = 0x24B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6A4u;
    // 0x24b6a8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x24B6A4u, 0x24B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6ACu;
label_24b6ac:
    // 0x24b6ac: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x24b6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x24b6b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6b4: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x24B6B4u;
    SET_GPR_U32(ctx, 31, 0x24B6BCu);
    ctx->pc = 0x24B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6B4u;
    // 0x24b6b8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x24B6B4u, 0x24B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6BCu;
label_24b6bc:
    // 0x24b6bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b6c0: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x24b6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24b6c4: 0x24a51448  addiu       $a1, $a1, 0x1448
    ctx->pc = 0x24b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5192));
    // 0x24b6c8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6cc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x24b6ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24b6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24B6D4u;
    SET_GPR_U32(ctx, 31, 0x24B6DCu);
    ctx->pc = 0x24B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6D4u;
    // 0x24b6d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24B6D4u, 0x24B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6DCu;
label_24b6dc:
    // 0x24b6dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24B6DCu;
    {
        const bool branch_taken_0x24b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6DCu;
        // 0x24b6e0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b6dc) {
            ctx->pc = 0x24B6F4u;
            goto label_24b6f4;
        }
    }
    ctx->pc = 0x24B6E4u;
label_24b6e4:
    // 0x24b6e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24b6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6e8: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x24B6E8u;
    SET_GPR_U32(ctx, 31, 0x24B6F0u);
    ctx->pc = 0x24B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6E8u;
    // 0x24b6ec: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x24B6E8u, 0x24B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6F0u;
label_24b6f0:
    // 0x24b6f0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x24b6f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24b6f4:
    // 0x24b6f4: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x24B6F4u;
    {
        const bool branch_taken_0x24b6f4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6F4u;
        // 0x24b6f8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b6f4) {
            ctx->pc = 0x24B714u;
            goto label_24b714;
        }
    }
    ctx->pc = 0x24B6FCu;
    // 0x24b6fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24b700: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24b700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24b704: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24b704u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24b708: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24b708u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24b70c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x24b70cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24b710: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x24b710u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
label_24b714:
    // 0x24b714: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x24b714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b718: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x24b718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b71c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x24b71cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b720: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x24b720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b724: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x24b724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b728: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x24b728u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24b72c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x24b72cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24b730: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24b730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24b734: 0x3e00008  jr          $ra
    ctx->pc = 0x24B734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B734u;
        // 0x24b738: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B73Cu;
    // 0x24b73c: 0x0  nop
    ctx->pc = 0x24b73cu;
    // NOP
}
