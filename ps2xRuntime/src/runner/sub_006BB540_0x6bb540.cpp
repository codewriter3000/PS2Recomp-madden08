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

// Function: sub_006BB540
// Address: 0x6bb540 - 0x6bb6d8
void sub_006BB540_0x6bb540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BB540_0x6bb540");
#endif

    switch (ctx->pc) {
        case 0x6bb578u: goto label_6bb578;
        case 0x6bb59cu: goto label_6bb59c;
        case 0x6bb5e4u: goto label_6bb5e4;
        case 0x6bb5f4u: goto label_6bb5f4;
        case 0x6bb618u: goto label_6bb618;
        case 0x6bb640u: goto label_6bb640;
        case 0x6bb688u: goto label_6bb688;
        case 0x6bb6acu: goto label_6bb6ac;
        default: break;
    }

    ctx->pc = 0x6bb540u;

    // 0x6bb540: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6bb540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6bb544: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x6bb544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x6bb548: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6bb548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6bb54c: 0x24c66f30  addiu       $a2, $a2, 0x6F30
    ctx->pc = 0x6bb54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    // 0x6bb550: 0x8f90b990  lw          $s0, -0x4670($gp)
    ctx->pc = 0x6bb550u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb554: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6bb554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6bb558: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6bb558u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6bb55c: 0x261021b0  addiu       $s0, $s0, 0x21B0
    ctx->pc = 0x6bb55cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8624));
    // 0x6bb560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bb560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb564: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bb564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb568: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6bb568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6bb56c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6bb56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6bb570: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BB570u;
    SET_GPR_U32(ctx, 31, 0x6BB578u);
    ctx->pc = 0x6BB574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB570u;
    // 0x6bb574: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BB570u, 0x6BB578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB578u;
label_6bb578:
    // 0x6bb578: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x6bb578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6bb57c: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x6bb57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6bb580: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6bb580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb584: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6bb584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6bb588: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6bb588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb58c: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x6bb58cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bb590: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x6bb590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6bb594: 0xc1ae46e  jal         func_6B91B8
    ctx->pc = 0x6BB594u;
    SET_GPR_U32(ctx, 31, 0x6BB59Cu);
    ctx->pc = 0x6BB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB594u;
    // 0x6bb598: 0x923000a4  lbu         $s0, 0xA4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B91B8u, 0x6BB594u, 0x6BB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB59Cu;
label_6bb59c:
    // 0x6bb59c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bb59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb5a0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6bb5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bb5a4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6bb5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bb5a8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BB5A8u;
    {
        const bool branch_taken_0x6bb5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6BB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5A8u;
        // 0x6bb5ac: 0x2c82000d  sltiu       $v0, $a0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5a8) {
            ctx->pc = 0x6BB5C0u;
            goto label_6bb5c0;
        }
    }
    ctx->pc = 0x6BB5B0u;
    // 0x6bb5b0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6BB5B0u;
    {
        const bool branch_taken_0x6bb5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5B0u;
        // 0x6bb5b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5b0) {
            ctx->pc = 0x6BB6B0u;
            goto label_6bb6b0;
        }
    }
    ctx->pc = 0x6BB5B8u;
    // 0x6bb5b8: 0x1482003e  bne         $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x6BB5B8u;
    {
        const bool branch_taken_0x6bb5b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5B8u;
        // 0x6bb5bc: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5b8) {
            ctx->pc = 0x6BB6B4u;
            goto label_6bb6b4;
        }
    }
    ctx->pc = 0x6BB5C0u;
label_6bb5c0:
    // 0x6bb5c0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BB5C0u;
    {
        const bool branch_taken_0x6bb5c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5C0u;
        // 0x6bb5c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5c0) {
            ctx->pc = 0x6BB5ECu;
            goto label_6bb5ec;
        }
    }
    ctx->pc = 0x6BB5C8u;
    // 0x6bb5c8: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6bb5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bb5cc: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6bb5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bb5d0: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6bb5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb5d4: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6bb5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb5d8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6bb5d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb5dc: 0xc1aecea  jal         func_6BB3A8
    ctx->pc = 0x6BB5DCu;
    SET_GPR_U32(ctx, 31, 0x6BB5E4u);
    ctx->pc = 0x6BB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB3A8u, 0x6BB5DCu, 0x6BB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB5E4u;
label_6bb5e4:
    // 0x6bb5e4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6BB5E4u;
    {
        const bool branch_taken_0x6bb5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5E4u;
        // 0x6bb5e8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5e4) {
            ctx->pc = 0x6BB6B0u;
            goto label_6bb6b0;
        }
    }
    ctx->pc = 0x6BB5ECu;
label_6bb5ec:
    // 0x6bb5ec: 0xc1af3c8  jal         func_6BCF20
    ctx->pc = 0x6BB5ECu;
    SET_GPR_U32(ctx, 31, 0x6BB5F4u);
    ctx->pc = 0x6BB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB5ECu;
    // 0x6bb5f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCF20u, 0x6BB5ECu, 0x6BB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB5F4u;
label_6bb5f4:
    // 0x6bb5f4: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BB5F4u;
    {
        const bool branch_taken_0x6bb5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6BB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB5F4u;
        // 0x6bb5f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb5f4) {
            ctx->pc = 0x6BB620u;
            goto label_6bb620;
        }
    }
    ctx->pc = 0x6BB5FCu;
    // 0x6bb5fc: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x6bb5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bb600: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x6bb600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bb604: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6bb604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb608: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x6bb608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb60c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6bb60cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb610: 0xc1ae90c  jal         func_6BA430
    ctx->pc = 0x6BB610u;
    SET_GPR_U32(ctx, 31, 0x6BB618u);
    ctx->pc = 0x6BA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BA430u, 0x6BB610u, 0x6BB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB618u;
label_6bb618:
    // 0x6bb618: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6BB618u;
    {
        const bool branch_taken_0x6bb618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB618u;
        // 0x6bb61c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb618) {
            ctx->pc = 0x6BB6B0u;
            goto label_6bb6b0;
        }
    }
    ctx->pc = 0x6BB620u;
label_6bb620:
    // 0x6bb620: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x6bb620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bb624: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x6bb624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bb628: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x6bb628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb62c: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x6bb62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bb630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb634: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6bb634u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb638: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6BB638u;
    SET_GPR_U32(ctx, 31, 0x6BB640u);
    ctx->pc = 0x6BB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB638u;
    // 0x6bb63c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6BB638u, 0x6BB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB640u;
label_6bb640:
    // 0x6bb640: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BB640u;
    {
        const bool branch_taken_0x6bb640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6BB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB640u;
        // 0x6bb644: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb640) {
            ctx->pc = 0x6BB664u;
            goto label_6bb664;
        }
    }
    ctx->pc = 0x6BB648u;
    // 0x6bb648: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x6bb648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x6bb64c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bb64cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bb650: 0x0  nop
    ctx->pc = 0x6bb650u;
    // NOP
    // 0x6bb654: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bb654u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bb658: 0x0  nop
    ctx->pc = 0x6bb658u;
    // NOP
    // 0x6bb65c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6BB65Cu;
    {
        const bool branch_taken_0x6bb65c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bb65c) {
            ctx->pc = 0x6BB660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BB65Cu;
            // 0x6bb660: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BB664u;
            goto label_6bb664;
        }
    }
    ctx->pc = 0x6BB664u;
label_6bb664:
    // 0x6bb664: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x6BB664u;
    {
        const bool branch_taken_0x6bb664 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bb664) {
            ctx->pc = 0x6BB690u;
            goto label_6bb690;
        }
    }
    ctx->pc = 0x6BB66Cu;
    // 0x6bb66c: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6bb66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bb670: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6bb670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bb674: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6bb674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb678: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6bb678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb67c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6bb67cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb680: 0xc1aeaee  jal         func_6BABB8
    ctx->pc = 0x6BB680u;
    SET_GPR_U32(ctx, 31, 0x6BB688u);
    ctx->pc = 0x6BB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB680u;
    // 0x6bb684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BABB8u, 0x6BB680u, 0x6BB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB688u;
label_6bb688:
    // 0x6bb688: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6BB688u;
    {
        const bool branch_taken_0x6bb688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB688u;
        // 0x6bb68c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb688) {
            ctx->pc = 0x6BB6B0u;
            goto label_6bb6b0;
        }
    }
    ctx->pc = 0x6BB690u;
label_6bb690:
    // 0x6bb690: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x6bb690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bb694: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x6bb694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bb698: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x6bb698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb69c: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x6bb69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bb6a0: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6bb6a0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb6a4: 0xc1aec18  jal         func_6BB060
    ctx->pc = 0x6BB6A4u;
    SET_GPR_U32(ctx, 31, 0x6BB6ACu);
    ctx->pc = 0x6BB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB6A4u;
    // 0x6bb6a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB060u, 0x6BB6A4u, 0x6BB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB6ACu;
label_6bb6ac:
    // 0x6bb6ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6bb6acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6bb6b0:
    // 0x6bb6b0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bb6b4:
    // 0x6bb6b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6bb6b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb6b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6bb6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bb6bc: 0xac7201b4  sw          $s2, 0x1B4($v1)
    ctx->pc = 0x6bb6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 18));
    // 0x6bb6c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bb6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bb6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bb6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bb6c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bb6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bb6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB6CCu;
        // 0x6bb6d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB6D4u;
    // 0x6bb6d4: 0x0  nop
    ctx->pc = 0x6bb6d4u;
    // NOP
}
